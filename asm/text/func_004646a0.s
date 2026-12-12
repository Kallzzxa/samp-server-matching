; FUN_004646a0 @ 0x004646a0, 311 bytes
004646a0  6a ff                    PUSH -0x1
004646a2  68 cb 13 4b 00           PUSH 0x4b13cb
004646a7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004646ad  50                       PUSH EAX
004646ae  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004646b5  81 ec 34 01 00 00        SUB ESP,0x134
004646bb  56                       PUSH ESI
004646bc  57                       PUSH EDI
004646bd  8b f9                    MOV EDI,ECX
004646bf  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004646c3  e8 d8 91 fe ff           CALL 0x0044d8a0
004646c8  66 8b 8c 24 4c 01 00 00  MOV CX,word ptr [ESP + 0x14c]
004646d0  66 81 f9 e8 03           CMP CX,0x3e8
004646d5  c7 84 24 44 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x144],0x0
004646e0  73 0e                    JNC 0x004646f0
004646e2  0f b7 f1                 MOVZX ESI,CX
004646e5  8b 84 b7 a0 0f 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xfa0]
004646ec  85 c0                    TEST EAX,EAX
004646ee  75 19                    JNZ 0x00464709
004646f0  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004646f4  c7 84 24 44 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x144],0xffffffff
004646ff  e8 ac 92 fe ff           CALL 0x0044d9b0
00464704  e9 b5 00 00 00           JMP 0x004647be
00464709  8b 84 b7 40 1f 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0x1f40]
00464710  66 89 4c 24 08           MOV word ptr [ESP + 0x8],CX
00464715  8b 48 01                 MOV ECX,dword ptr [EAX + 0x1]
00464718  89 4c 24 0a              MOV dword ptr [ESP + 0xa],ECX
0046471c  8b 50 05                 MOV EDX,dword ptr [EAX + 0x5]
0046471f  89 54 24 0e              MOV dword ptr [ESP + 0xe],EDX
00464723  8b 88 bc 00 00 00        MOV ECX,dword ptr [EAX + 0xbc]
00464729  89 4c 24 12              MOV dword ptr [ESP + 0x12],ECX
0046472d  8b 90 c0 00 00 00        MOV EDX,dword ptr [EAX + 0xc0]
00464733  89 54 24 16              MOV dword ptr [ESP + 0x16],EDX
00464737  8b 88 c4 00 00 00        MOV ECX,dword ptr [EAX + 0xc4]
0046473d  89 4c 24 1a              MOV dword ptr [ESP + 0x1a],ECX
00464741  8b 90 b8 00 00 00        MOV EDX,dword ptr [EAX + 0xb8]
00464747  89 54 24 1e              MOV dword ptr [ESP + 0x1e],EDX
0046474b  8b 88 b0 00 00 00        MOV ECX,dword ptr [EAX + 0xb0]
00464751  53                       PUSH EBX
00464752  89 4c 24 26              MOV dword ptr [ESP + 0x26],ECX
00464756  8a 90 d4 00 00 00        MOV DL,byte ptr [EAX + 0xd4]
0046475c  6a 1f                    PUSH 0x1f
0046475e  8d 44 24 10              LEA EAX,[ESP + 0x10]
00464762  50                       PUSH EAX
00464763  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00464767  88 54 24 32              MOV byte ptr [ESP + 0x32],DL
0046476b  e8 80 98 fe ff           CALL 0x0044dff0
00464770  8b 9c 24 54 01 00 00     MOV EBX,dword ptr [ESP + 0x154]
00464777  6a 02                    PUSH 0x2
00464779  53                       PUSH EBX
0046477a  8d 4c 24 34              LEA ECX,[ESP + 0x34]
0046477e  51                       PUSH ECX
0046477f  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00464785  68 48 b2 4b 00           PUSH 0x4bb248
0046478a  e8 81 f4 02 00           CALL 0x00493c10
0046478f  8b 94 b7 40 1f 00 00     MOV EDX,dword ptr [EDI + ESI*0x4 + 0x1f40]
00464796  8a 42 21                 MOV AL,byte ptr [EDX + 0x21]
00464799  84 c0                    TEST AL,AL
0046479b  74 0c                    JZ 0x004647a9
0046479d  8b ca                    MOV ECX,EDX
0046479f  8d 41 22                 LEA EAX,[ECX + 0x22]
004647a2  50                       PUSH EAX
004647a3  53                       PUSH EBX
004647a4  e8 77 ac 02 00           CALL 0x0048f420
004647a9  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004647ad  c7 84 24 48 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x148],0xffffffff
004647b8  e8 f3 91 fe ff           CALL 0x0044d9b0
004647bd  5b                       POP EBX
004647be  8b 8c 24 3c 01 00 00     MOV ECX,dword ptr [ESP + 0x13c]
004647c5  5f                       POP EDI
004647c6  5e                       POP ESI
004647c7  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004647ce  81 c4 40 01 00 00        ADD ESP,0x140
004647d4  c2 08 00                 RET 0x8
