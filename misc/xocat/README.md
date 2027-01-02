xocat

a tiny socat-like tool to run CLI programs (like xoscript files)
over TLS, for humans and agents.

Server:  XOCAT_PORT=4433 XOCAT_CERT=cert.pem XOCAT_KEY=key.pem xocat server ./xo myapp.xo 2>/var/log/err.txt
Client:  XOCAT_PORT=4433 XOCAT_CA=cert.pem xocat client example.com

Environment (server):
  XOCAT_PORT  port to listen on (IPv4 and IPv6)
  XOCAT_BIND  optional address to bind to (default: all)
  XOCAT_CERT  PEM certificate chain (EC)
  XOCAT_KEY   PEM EC private key (default: same file as XOCAT_CERT)
Environment (client):
  XOCAT_PORT  port to connect to
  XOCAT_CA    PEM file with trusted certificates (a self-signed server
              certificate itself works); hostname is checked.

Every connection forks the target program with a pty as stdin/stdout
(echo, line editing, password input, Ctrl-C, window size, line buffered
 output). Client stdin must be a terminal. AI Agents can emulate this.
 
There is no limit on the number of connections, every one starts a program.
On a public server, run xocat as its own user and limit its processes, for
example: ulimit -u 50 (sh and ksh of the BSDs: ulimit -p 50). A client that
disappears without closing the connection is noticed by TCP keepalive (after
about 2 hours by default).

Protocol (inside TLS): client to server is framed as
[type][len hi][len lo][payload]: 'H' hello (rows, cols),
'D' data, 'W' window size (rows, cols), 'E' end of input.
Server to client is the raw output of the program.

Uploading a file (@@)
---------------------

Type @@ at the start of a line. The client asks for the path of a local
file (the terminal is in normal mode meanwhile, an empty path cancels)
and sends the file as base64 lines of 76 characters, followed by the
line XOCAT-UPLOAD-END, as if they were typed:

  <base64>\n
  ...
  XOCAT-UPLOAD-END\n

After a read error the line XOCAT-UPLOAD-FAILED comes before the end
line (it is no base64, so the receiver refuses the upload). A single @
at the start of a line is sent with the next key; @@ in the middle of a
line is sent as it is. Only keys typed by the user start an upload: the
client never acts on output of the server. The escape only works when
stdin is a terminal (piped input is sent unchanged: an agent can send
the same lines itself). The protocol and the server are unchanged.

Receiving a file: upload.xo is an example. The program turns echo off
with Program echo: False (server plugin, so after Server init), reads
the lines with Program ask up to the end line, turns echo back on,
decodes them with Blob base64-decode: and writes the bytes with
File blob:. A String cannot hold binary data (Strings are always valid
UTF-8), a Blob can. The whole file is in memory: the memory limit of the
program should be about 10 times the largest upload (default 64 MB:
about 5 MB; upload.xo sets 200 MB). An empty line (end of input) means
an incomplete upload.

Receiving a file from the server (@>)
-------------------------------------

Type @> at the start of a line. The client asks for the path of a new
local file (an existing file is never overwritten, an empty path cancels)
and sends the line XOCAT-DOWNLOAD. The program answers with the line
XOCAT-DOWNLOAD-BEGIN, the file as base64 and a dot. The client saves it
and does not show it. Anything else than base64 before the dot, or a
closed connection, is an error: the file is removed.

Only keys typed by the user start a download and choose the name: a
server cannot send a file by itself. Without a download in progress the
client never looks at the output. An agent (stdin is no terminal) can
send the line XOCAT-DOWNLOAD and decode the output itself.

download.xo is an example, it sends a small picture (a smiley). Like an
upload, the whole file is in the memory of the program.
