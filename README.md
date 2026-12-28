# TFTP File Transfer

A client and server in C that upload and download files over UDP. It follows the idea of TFTP: requests, numbered data packets and acknowledgements.

## Features

- Upload (Put) and download (Get)
- Normal, Octet and Netascii modes
- Timeouts, with up to 5 tries for each packet

## How it works

```text
CLIENT                          SERVER
  |  ---- request (put/get) ---->  |
  |  <--------- reply -----------  |
  |                                |
  |  ======= data packet 1 ======  |
  |  -------- ack packet 1 ------  |
  |  ======= data packet 2 ======  |
  |  -------- ack packet 2 ------  |
  |              ...               |
```

## Project structure

```text
tftp-file-transfer/
├── main.c               Client menu
├── client.c             Connect, put, get and mode selection
├── server.c             Server requests and transfers
├── mode.c               Reads and writes data for each mode
├── TFTP.h               Packet format and declarations
├── f1.txt               Sample file
├── f3.txt               Empty sample file
├── big.txt              Larger sample file
├── server_files/        Sample files on the server side
│   ├── f1.txt
│   ├── f3.txt
│   ├── big.txt
│   └── bigserver.txt
└── README.md
```

## Build and run

Needs Linux and GCC.

```bash
gcc main.c client.c mode.c -o client
gcc server.c mode.c -o server
```

Start the server in one terminal:

```bash
cd server_files
../server
```

Start the client in another terminal, from the project folder:

```bash
./client
```

Choose Connect, then enter `127.0.0.1` and port `5000`. The server listens on this address only, so both must run on the same computer.

## Terminal preview

```text
--------------------------MENU------------------------------
1.Connect
2.Put
3.Get
4.Mode(Normal/octet/Net-ascii)
5.exit
--------------------------------------------------------------
1
Enter IP adderss
127.0.0.1
Enter the port number
5000
Connected to server
```

## Author

Kavya S Hugar
