; FUN_00453ef0 @ 0x00453ef0, 203 bytes
00453ef0  81 ec c0 00 00 00        SUB ESP,0xc0
00453ef6  33 c0                    XOR EAX,EAX
00453ef8  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00453efc  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00453f00  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00453f04  56                       PUSH ESI
00453f05  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00453f09  57                       PUSH EDI
00453f0a  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00453f0e  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00453f12  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00453f16  c7 44 24 08 01 00 00 00  MOV dword ptr [ESP + 0x8],0x1
00453f1e  b9 08 00 00 00           MOV ECX,0x8
00453f23  8d 74 24 08              LEA ESI,[ESP + 0x8]
00453f27  8d 7c 24 68              LEA EDI,[ESP + 0x68]
00453f2b  f3 a5                    MOVSD.REP ES:EDI,ESI
00453f2d  8b b4 24 cc 00 00 00     MOV ESI,dword ptr [ESP + 0xcc]
00453f34  33 c9                    XOR ECX,ECX
00453f36  89 4c 24 48              MOV dword ptr [ESP + 0x48],ECX
00453f3a  89 4c 24 4c              MOV dword ptr [ESP + 0x4c],ECX
00453f3e  89 4c 24 50              MOV dword ptr [ESP + 0x50],ECX
00453f42  89 4c 24 54              MOV dword ptr [ESP + 0x54],ECX
00453f46  89 4c 24 58              MOV dword ptr [ESP + 0x58],ECX
00453f4a  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
00453f4e  89 4c 24 60              MOV dword ptr [ESP + 0x60],ECX
00453f52  33 d2                    XOR EDX,EDX
00453f54  89 4c 24 64              MOV dword ptr [ESP + 0x64],ECX
00453f58  b9 08 00 00 00           MOV ECX,0x8
00453f5d  8d 7c 24 08              LEA EDI,[ESP + 0x8]
00453f61  f3 a5                    MOVSD.REP ES:EDI,ESI
00453f63  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
00453f67  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00453f6b  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
00453f6f  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
00453f73  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
00453f77  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
00453f7b  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
00453f7f  8d 84 24 88 00 00 00     LEA EAX,[ESP + 0x88]
00453f86  50                       PUSH EAX
00453f87  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00453f8b  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
00453f8f  51                       PUSH ECX
00453f90  8d 54 24 50              LEA EDX,[ESP + 0x50]
00453f94  52                       PUSH EDX
00453f95  e8 d6 e7 ff ff           CALL 0x00452770
00453f9a  8b bc 24 dc 00 00 00     MOV EDI,dword ptr [ESP + 0xdc]
00453fa1  83 c4 0c                 ADD ESP,0xc
00453fa4  b9 08 00 00 00           MOV ECX,0x8
00453fa9  8d b4 24 88 00 00 00     LEA ESI,[ESP + 0x88]
00453fb0  f3 a5                    MOVSD.REP ES:EDI,ESI
00453fb2  5f                       POP EDI
00453fb3  5e                       POP ESI
00453fb4  81 c4 c0 00 00 00        ADD ESP,0xc0
00453fba  c3                       RET
