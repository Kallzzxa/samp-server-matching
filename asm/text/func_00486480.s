; FUN_00486480 @ 0x00486480, 243 bytes
00486480  6a ff                    PUSH -0x1
00486482  68 3b 18 4b 00           PUSH 0x4b183b
00486487  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048648d  50                       PUSH EAX
0048648e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00486495  81 ec 1c 01 00 00        SUB ESP,0x11c
0048649b  56                       PUSH ESI
0048649c  8b f1                    MOV ESI,ECX
0048649e  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004864a2  e8 f9 73 fc ff           CALL 0x0044d8a0
004864a7  8a 84 24 30 01 00 00     MOV AL,byte ptr [ESP + 0x130]
004864ae  6a 01                    PUSH 0x1
004864b0  6a 08                    PUSH 0x8
004864b2  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004864b6  51                       PUSH ECX
004864b7  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004864bb  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
004864c6  88 44 24 10              MOV byte ptr [ESP + 0x10],AL
004864ca  e8 71 7a fc ff           CALL 0x0044df40
004864cf  8b 94 24 34 01 00 00     MOV EDX,dword ptr [ESP + 0x134]
004864d6  6a 01                    PUSH 0x1
004864d8  6a 20                    PUSH 0x20
004864da  8d 44 24 10              LEA EAX,[ESP + 0x10]
004864de  50                       PUSH EAX
004864df  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004864e3  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
004864e7  e8 54 7a fc ff           CALL 0x0044df40
004864ec  8b 8c 24 38 01 00 00     MOV ECX,dword ptr [ESP + 0x138]
004864f3  6a 01                    PUSH 0x1
004864f5  6a 10                    PUSH 0x10
004864f7  8d 54 24 10              LEA EDX,[ESP + 0x10]
004864fb  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004864ff  52                       PUSH EDX
00486500  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00486504  e8 37 7a fc ff           CALL 0x0044df40
00486509  8b 84 24 3c 01 00 00     MOV EAX,dword ptr [ESP + 0x13c]
00486510  6a 01                    PUSH 0x1
00486512  6a 10                    PUSH 0x10
00486514  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00486518  51                       PUSH ECX
00486519  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048651d  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00486521  e8 1a 7a fc ff           CALL 0x0044df40
00486526  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048652c  33 d2                    XOR EDX,EDX
0048652e  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00486535  6a 02                    PUSH 0x2
00486537  8d 44 24 10              LEA EAX,[ESP + 0x10]
0048653b  52                       PUSH EDX
0048653c  50                       PUSH EAX
0048653d  68 78 ef 4b 00           PUSH 0x4bef78
00486542  e8 c9 d6 00 00           CALL 0x00493c10
00486547  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0048654b  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
00486556  e8 55 74 fc ff           CALL 0x0044d9b0
0048655b  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00486562  5e                       POP ESI
00486563  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048656a  81 c4 28 01 00 00        ADD ESP,0x128
00486570  c2 10 00                 RET 0x10
