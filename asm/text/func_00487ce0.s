; FUN_00487ce0 @ 0x00487ce0, 432 bytes
00487ce0  6a ff                    PUSH -0x1
00487ce2  68 5b 18 4b 00           PUSH 0x4b185b
00487ce7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00487ced  50                       PUSH EAX
00487cee  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00487cf5  81 ec 1c 01 00 00        SUB ESP,0x11c
00487cfb  56                       PUSH ESI
00487cfc  57                       PUSH EDI
00487cfd  8b f9                    MOV EDI,ECX
00487cff  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00487d03  e8 98 5b fc ff           CALL 0x0044d8a0
00487d08  8b 8c 24 34 01 00 00     MOV ECX,dword ptr [ESP + 0x134]
00487d0f  0f b7 f1                 MOVZX ESI,CX
00487d12  8d 81 00 04 00 00        LEA EAX,[ECX + 0x400]
00487d18  8b 8c b7 00 84 00 00     MOV ECX,dword ptr [EDI + ESI*0x4 + 0x8400]
00487d1f  85 c9                    TEST ECX,ECX
00487d21  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
00487d2c  0f 84 31 01 00 00        JZ 0x00487e63
00487d32  6a 01                    PUSH 0x1
00487d34  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00487d38  6a 10                    PUSH 0x10
00487d3a  8d 44 24 10              LEA EAX,[ESP + 0x10]
00487d3e  50                       PUSH EAX
00487d3f  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00487d43  e8 f8 61 fc ff           CALL 0x0044df40
00487d48  6b f6 21                 IMUL ESI,ESI,0x21
00487d4b  8b 4c 3e 04              MOV ECX,dword ptr [ESI + EDI*0x1 + 0x4]
00487d4f  6a 01                    PUSH 0x1
00487d51  03 f7                    ADD ESI,EDI
00487d53  6a 20                    PUSH 0x20
00487d55  8d 54 24 10              LEA EDX,[ESP + 0x10]
00487d59  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00487d5d  52                       PUSH EDX
00487d5e  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00487d62  e8 d9 61 fc ff           CALL 0x0044df40
00487d67  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00487d6a  6a 01                    PUSH 0x1
00487d6c  6a 20                    PUSH 0x20
00487d6e  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00487d72  51                       PUSH ECX
00487d73  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00487d77  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00487d7b  e8 c0 61 fc ff           CALL 0x0044df40
00487d80  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00487d83  6a 01                    PUSH 0x1
00487d85  6a 20                    PUSH 0x20
00487d87  8d 44 24 10              LEA EAX,[ESP + 0x10]
00487d8b  50                       PUSH EAX
00487d8c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00487d90  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00487d94  e8 a7 61 fc ff           CALL 0x0044df40
00487d99  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
00487d9c  6a 01                    PUSH 0x1
00487d9e  6a 20                    PUSH 0x20
00487da0  8d 54 24 10              LEA EDX,[ESP + 0x10]
00487da4  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00487da8  52                       PUSH EDX
00487da9  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00487dad  e8 8e 61 fc ff           CALL 0x0044df40
00487db2  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00487db5  6a 01                    PUSH 0x1
00487db7  6a 20                    PUSH 0x20
00487db9  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00487dbd  51                       PUSH ECX
00487dbe  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00487dc2  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00487dc6  e8 75 61 fc ff           CALL 0x0044df40
00487dcb  8a 56 18                 MOV DL,byte ptr [ESI + 0x18]
00487dce  6a 01                    PUSH 0x1
00487dd0  6a 08                    PUSH 0x8
00487dd2  8d 44 24 14              LEA EAX,[ESP + 0x14]
00487dd6  50                       PUSH EAX
00487dd7  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00487ddb  88 54 24 18              MOV byte ptr [ESP + 0x18],DL
00487ddf  e8 5c 61 fc ff           CALL 0x0044df40
00487de4  33 c9                    XOR ECX,ECX
00487de6  66 8b 4e 1d              MOV CX,word ptr [ESI + 0x1d]
00487dea  6a 01                    PUSH 0x1
00487dec  6a 10                    PUSH 0x10
00487dee  8d 54 24 10              LEA EDX,[ESP + 0x10]
00487df2  52                       PUSH EDX
00487df3  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00487df7  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00487dfb  e8 40 61 fc ff           CALL 0x0044df40
00487e00  33 c0                    XOR EAX,EAX
00487e02  66 8b 46 1f              MOV AX,word ptr [ESI + 0x1f]
00487e06  6a 01                    PUSH 0x1
00487e08  6a 10                    PUSH 0x10
00487e0a  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00487e0e  51                       PUSH ECX
00487e0f  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00487e13  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00487e17  e8 24 61 fc ff           CALL 0x0044df40
00487e1c  8b 36                    MOV ESI,dword ptr [ESI]
00487e1e  8b c6                    MOV EAX,ESI
00487e20  8d 48 01                 LEA ECX,[EAX + 0x1]
00487e23  8a 10                    MOV DL,byte ptr [EAX]
00487e25  40                       INC EAX
00487e26  84 d2                    TEST DL,DL
00487e28  75 f9                    JNZ 0x00487e23
00487e2a  6a 00                    PUSH 0x0
00487e2c  2b c1                    SUB EAX,ECX
00487e2e  8d 54 24 14              LEA EDX,[ESP + 0x14]
00487e32  52                       PUSH EDX
00487e33  40                       INC EAX
00487e34  50                       PUSH EAX
00487e35  56                       PUSH ESI
00487e36  e8 95 af fd ff           CALL 0x00462dd0
00487e3b  8b c8                    MOV ECX,EAX
00487e3d  e8 de b3 fd ff           CALL 0x00463220
00487e42  33 c0                    XOR EAX,EAX
00487e44  66 8b 87 00 98 00 00     MOV AX,word ptr [EDI + 0x9800]
00487e4b  6a 02                    PUSH 0x2
00487e4d  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00487e51  50                       PUSH EAX
00487e52  51                       PUSH ECX
00487e53  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00487e59  68 44 b2 4b 00           PUSH 0x4bb244
00487e5e  e8 ad bd 00 00           CALL 0x00493c10
00487e63  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00487e67  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00487e72  e8 39 5b fc ff           CALL 0x0044d9b0
00487e77  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
00487e7e  5f                       POP EDI
00487e7f  5e                       POP ESI
00487e80  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00487e87  81 c4 28 01 00 00        ADD ESP,0x128
00487e8d  c2 04 00                 RET 0x4
