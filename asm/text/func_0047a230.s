; FUN_0047a230 @ 0x0047a230, 332 bytes
0047a230  6a ff                    PUSH -0x1
0047a232  68 db 15 4b 00           PUSH 0x4b15db
0047a237  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047a23d  50                       PUSH EAX
0047a23e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047a245  81 ec 28 01 00 00        SUB ESP,0x128
0047a24b  56                       PUSH ESI
0047a24c  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0047a250  e8 4b 36 fd ff           CALL 0x0044d8a0
0047a255  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047a25a  8b b4 24 40 01 00 00     MOV ESI,dword ptr [ESP + 0x140]
0047a261  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0047a264  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
0047a268  66 3d e8 03              CMP AX,0x3e8
0047a26c  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
0047a277  73 0e                    JNC 0x0047a287
0047a279  0f b7 d0                 MOVZX EDX,AX
0047a27c  8b 84 91 84 5d 02 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0x25d84]
0047a283  85 c0                    TEST EAX,EAX
0047a285  75 2c                    JNZ 0x0047a2b3
0047a287  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0047a28b  c7 84 24 34 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x134],0xffffffff
0047a296  e8 15 37 fd ff           CALL 0x0044d9b0
0047a29b  33 c0                    XOR EAX,EAX
0047a29d  5e                       POP ESI
0047a29e  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
0047a2a5  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047a2ac  81 c4 34 01 00 00        ADD ESP,0x134
0047a2b2  c3                       RET
0047a2b3  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0047a2b6  d9 46 08                 FLD float ptr [ESI + 0x8]
0047a2b9  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0047a2bc  d9 5c 24 04              FSTP float ptr [ESP + 0x4]
0047a2c0  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0047a2c3  6a 01                    PUSH 0x1
0047a2c5  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0047a2c9  6a 20                    PUSH 0x20
0047a2cb  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0047a2cf  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0047a2d3  50                       PUSH EAX
0047a2d4  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0047a2d8  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0047a2dc  e8 5f 3c fd ff           CALL 0x0044df40
0047a2e1  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0047a2e5  6a 01                    PUSH 0x1
0047a2e7  6a 20                    PUSH 0x20
0047a2e9  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0047a2ed  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
0047a2f1  52                       PUSH EDX
0047a2f2  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0047a2f6  e8 45 3c fd ff           CALL 0x0044df40
0047a2fb  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0047a2ff  6a 01                    PUSH 0x1
0047a301  6a 20                    PUSH 0x20
0047a303  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0047a307  51                       PUSH ECX
0047a308  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0047a30c  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0047a310  e8 2b 3c fd ff           CALL 0x0044df40
0047a315  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0047a319  6a 01                    PUSH 0x1
0047a31b  6a 20                    PUSH 0x20
0047a31d  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0047a321  50                       PUSH EAX
0047a322  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0047a326  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0047a32a  e8 11 3c fd ff           CALL 0x0044df40
0047a32f  33 c9                    XOR ECX,ECX
0047a331  66 8b 4e 04              MOV CX,word ptr [ESI + 0x4]
0047a335  6a 02                    PUSH 0x2
0047a337  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0047a33b  51                       PUSH ECX
0047a33c  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047a342  52                       PUSH EDX
0047a343  68 84 e8 4b 00           PUSH 0x4be884
0047a348  e8 c3 98 01 00           CALL 0x00493c10
0047a34d  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0047a351  c7 84 24 34 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x134],0xffffffff
0047a35c  e8 4f 36 fd ff           CALL 0x0044d9b0
0047a361  8b 8c 24 2c 01 00 00     MOV ECX,dword ptr [ESP + 0x12c]
0047a368  b8 01 00 00 00           MOV EAX,0x1
0047a36d  5e                       POP ESI
0047a36e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047a375  81 c4 34 01 00 00        ADD ESP,0x134
0047a37b  c3                       RET
