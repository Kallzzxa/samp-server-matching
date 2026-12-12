; FUN_00472b70 @ 0x00472b70, 210 bytes
00472b70  6a ff                    PUSH -0x1
00472b72  68 db 15 4b 00           PUSH 0x4b15db
00472b77  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00472b7d  50                       PUSH EAX
00472b7e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00472b85  81 ec 14 01 00 00        SUB ESP,0x114
00472b8b  8d 0c 24                 LEA ECX,[ESP]
00472b8e  e8 0d ad fd ff           CALL 0x0044d8a0
00472b93  8b 84 24 28 01 00 00     MOV EAX,dword ptr [ESP + 0x128]
00472b9a  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
00472b9e  66 3d e8 03              CMP AX,0x3e8
00472ba2  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00472ba8  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00472bab  c7 84 24 1c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x11c],0x0
00472bb6  73 60                    JNC 0x00472c18
00472bb8  0f b7 c8                 MOVZX ECX,AX
00472bbb  57                       PUSH EDI
00472bbc  8b bc 8a e4 4d 02 00     MOV EDI,dword ptr [EDX + ECX*0x4 + 0x24de4]
00472bc3  85 ff                    TEST EDI,EDI
00472bc5  5f                       POP EDI
00472bc6  74 50                    JZ 0x00472c18
00472bc8  6a 02                    PUSH 0x2
00472bca  c7 84 8a 34 23 00 00 00 00 00 00 MOV dword ptr [EDX + ECX*0x4 + 0x2334],0x0
00472bd5  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00472bdb  50                       PUSH EAX
00472bdc  8d 54 24 08              LEA EDX,[ESP + 0x8]
00472be0  52                       PUSH EDX
00472be1  68 28 e5 4b 00           PUSH 0x4be528
00472be6  e8 25 10 02 00           CALL 0x00493c10
00472beb  8d 0c 24                 LEA ECX,[ESP]
00472bee  c7 84 24 1c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x11c],0xffffffff
00472bf9  e8 b2 ad fd ff           CALL 0x0044d9b0
00472bfe  b8 01 00 00 00           MOV EAX,0x1
00472c03  8b 8c 24 14 01 00 00     MOV ECX,dword ptr [ESP + 0x114]
00472c0a  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00472c11  81 c4 20 01 00 00        ADD ESP,0x120
00472c17  c3                       RET
00472c18  8d 0c 24                 LEA ECX,[ESP]
00472c1b  c7 84 24 1c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x11c],0xffffffff
00472c26  e8 85 ad fd ff           CALL 0x0044d9b0
00472c2b  8b 8c 24 14 01 00 00     MOV ECX,dword ptr [ESP + 0x114]
00472c32  33 c0                    XOR EAX,EAX
00472c34  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00472c3b  81 c4 20 01 00 00        ADD ESP,0x120
00472c41  c3                       RET
