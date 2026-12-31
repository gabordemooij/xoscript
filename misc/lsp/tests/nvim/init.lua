-- Headless Neovim session against xolsp (see run.sh).
local out = {}
local function log(s) table.insert(out, s) end
vim.filetype.add({ extension = { xo = 'xoscript', ctr = 'xoscript' } })
vim.api.nvim_create_autocmd('FileType', {
  pattern = 'xoscript',
  callback = function(ev)
    vim.lsp.start({ name = 'xolsp', cmd = { vim.env.XOLSP }, root_dir = vim.fn.getcwd(),
      init_options = { diagnostics = 'parser' } })
  end,
})
local function finish()
  vim.fn.writefile(out, vim.env.OUTFILE)
  vim.cmd('qa!')
end
vim.api.nvim_create_autocmd('LspAttach', { callback = function(ev)
  vim.defer_fn(function()
    local buf = ev.buf
    local client = vim.lsp.get_client_by_id(ev.data.client_id)
    log('attached: ' .. client.name .. ' encoding=' .. client.offset_encoding)
    for _, d in ipairs(vim.diagnostic.get(buf)) do
      log(string.format('diag %d:%d %s', d.lnum + 1, d.col + 1, d.message))
    end
    local function req(method, params)
      local res = vim.lsp.buf_request_sync(buf, method, params, 3000)
      for _, r in pairs(res or {}) do return r.result, r.err end
    end
    local p = { textDocument = { uri = vim.uri_from_bufnr(buf) }, position = { line = 2, character = 6 } }
    local h = req('textDocument/hover', p)
    log('hover: ' .. (h and h.contents.value or 'nil'):gsub('\n', ' | '))
    p.position = { line = 2, character = 7 }
    local c = req('textDocument/completion', p)
    local labels = {}
    for _, it in ipairs(c and c.items or {}) do table.insert(labels, it.label) end
    log('completion after "Out wr": ' .. table.concat(labels, ','))
    p.position = { line = 3, character = 10 }
    local d = req('textDocument/definition', p)
    log('definition: ' .. vim.inspect(d and d[1] and d[1].range))
    local s = req('textDocument/documentSymbol', { textDocument = p.textDocument })
    for _, sym in ipairs(s or {}) do log('symbol: ' .. sym.name .. ' kind=' .. sym.kind) end
    -- edit the buffer: fix the error and wait for new diagnostics
    vim.api.nvim_buf_set_lines(buf, 4, 5, false, { 'Out write: (3 + 4).' })
    vim.defer_fn(function()
      log('diagnostics after fix: ' .. #vim.diagnostic.get(buf))
      finish()
    end, 1500)
  end, 1500)
end })
vim.defer_fn(function() log('timeout'); finish() end, 15000)
