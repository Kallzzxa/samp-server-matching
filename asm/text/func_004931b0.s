; FUN_004931b0 @ 0x004931b0, 180 bytes
004931b0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004931b6  6a ff                    PUSH -0x1
004931b8  68 3b 1a 4b 00           PUSH 0x4b1a3b
004931bd  50                       PUSH EAX
004931be  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004931c5  81 ec 18 01 00 00        SUB ESP,0x118
004931cb  56                       PUSH ESI
004931cc  57                       PUSH EDI
004931cd  8b bc 24 30 01 00 00     MOV EDI,dword ptr [ESP + 0x130]
004931d4  66 81 ff e8 03           CMP DI,0x3e8
004931d9  8b f1                    MOV ESI,ECX
004931db  73 6e                    JNC 0x0049324b
004931dd  0f b7 c7                 MOVZX EAX,DI
004931e0  8b 8c 86 61 03 00 00     MOV ECX,dword ptr [ESI + EAX*0x4 + 0x361]
004931e7  85 c9                    TEST ECX,ECX
004931e9  75 08                    JNZ 0x004931f3
004931eb  57                       PUSH EDI
004931ec  8b ce                    MOV ECX,ESI
004931ee  e8 6d fd ff ff           CALL 0x00492f60
004931f3  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004931f7  e8 a4 a6 fb ff           CALL 0x0044d8a0
004931fc  8a 0e                    MOV CL,byte ptr [ESI]
004931fe  6a 01                    PUSH 0x1
00493200  6a 08                    PUSH 0x8
00493202  8d 54 24 10              LEA EDX,[ESP + 0x10]
00493206  88 4c 24 10              MOV byte ptr [ESP + 0x10],CL
0049320a  52                       PUSH EDX
0049320b  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049320f  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
0049321a  e8 21 ad fb ff           CALL 0x0044df40
0049321f  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00493225  6a 02                    PUSH 0x2
00493227  57                       PUSH EDI
00493228  8d 44 24 14              LEA EAX,[ESP + 0x14]
0049322c  50                       PUSH EAX
0049322d  68 bc f9 4b 00           PUSH 0x4bf9bc
00493232  e8 d9 09 00 00           CALL 0x00493c10
00493237  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0049323b  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
00493246  e8 65 a7 fb ff           CALL 0x0044d9b0
0049324b  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00493252  5f                       POP EDI
00493253  5e                       POP ESI
00493254  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049325b  81 c4 24 01 00 00        ADD ESP,0x124
00493261  c2 04 00                 RET 0x4
