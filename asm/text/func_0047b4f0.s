; FUN_0047b4f0 @ 0x0047b4f0, 341 bytes
0047b4f0  55                       PUSH EBP
0047b4f1  8b ec                    MOV EBP,ESP
0047b4f3  6a ff                    PUSH -0x1
0047b4f5  68 3b 16 4b 00           PUSH 0x4b163b
0047b4fa  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047b500  50                       PUSH EAX
0047b501  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047b508  81 ec 18 01 00 00        SUB ESP,0x118
0047b50e  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047b513  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0047b516  53                       PUSH EBX
0047b517  56                       PUSH ESI
0047b518  57                       PUSH EDI
0047b519  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
0047b51c  66 8b 47 04              MOV AX,word ptr [EDI + 0x4]
0047b520  66 3d e8 03              CMP AX,0x3e8
0047b524  0f 83 02 01 00 00        JNC 0x0047b62c
0047b52a  0f b7 d0                 MOVZX EDX,AX
0047b52d  8b 84 91 e4 4d 02 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0x24de4]
0047b534  85 c0                    TEST EAX,EAX
0047b536  0f 84 f0 00 00 00        JZ 0x0047b62c
0047b53c  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0047b53f  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0047b542  8d 45 0c                 LEA EAX,[EBP + 0xc]
0047b545  50                       PUSH EAX
0047b546  51                       PUSH ECX
0047b547  52                       PUSH EDX
0047b548  e8 b3 7b f8 ff           CALL 0x00403100
0047b54d  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0047b550  8d 45 f0                 LEA EAX,[EBP + -0x10]
0047b553  50                       PUSH EAX
0047b554  51                       PUSH ECX
0047b555  e8 76 7c f8 ff           CALL 0x004031d0
0047b55a  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
0047b55d  83 c4 14                 ADD ESP,0x14
0047b560  85 c0                    TEST EAX,EAX
0047b562  7e 28                    JLE 0x0047b58c
0047b564  8d 58 01                 LEA EBX,[EAX + 0x1]
0047b567  8b c3                    MOV EAX,EBX
0047b569  83 c0 03                 ADD EAX,0x3
0047b56c  83 e0 fc                 AND EAX,0xfffffffc
0047b56f  e8 fc 3f 02 00           CALL 0x0049f570
0047b574  8b f4                    MOV ESI,ESP
0047b576  85 f6                    TEST ESI,ESI
0047b578  74 12                    JZ 0x0047b58c
0047b57a  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0047b57d  53                       PUSH EBX
0047b57e  6a 00                    PUSH 0x0
0047b580  52                       PUSH EDX
0047b581  56                       PUSH ESI
0047b582  e8 c9 7d f8 ff           CALL 0x00403350
0047b587  83 c4 10                 ADD ESP,0x10
0047b58a  eb 05                    JMP 0x0047b591
0047b58c  be 00 c4 4f 00           MOV ESI,0x4fc400
0047b591  8b c6                    MOV EAX,ESI
0047b593  8d 50 01                 LEA EDX,[EAX + 0x1]
0047b596  8a 08                    MOV CL,byte ptr [EAX]
0047b598  40                       INC EAX
0047b599  84 c9                    TEST CL,CL
0047b59b  75 f9                    JNZ 0x0047b596
0047b59d  2b c2                    SUB EAX,EDX
0047b59f  8d 8d dc fe ff ff        LEA ECX,[EBP + 0xfffffedc]
0047b5a5  8b d8                    MOV EBX,EAX
0047b5a7  e8 f4 22 fd ff           CALL 0x0044d8a0
0047b5ac  33 c0                    XOR EAX,EAX
0047b5ae  66 8b 47 04              MOV AX,word ptr [EDI + 0x4]
0047b5b2  6a 01                    PUSH 0x1
0047b5b4  6a 10                    PUSH 0x10
0047b5b6  8d 4d 0c                 LEA ECX,[EBP + 0xc]
0047b5b9  51                       PUSH ECX
0047b5ba  8d 8d dc fe ff ff        LEA ECX,[EBP + 0xfffffedc]
0047b5c0  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
0047b5c7  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
0047b5ca  e8 71 29 fd ff           CALL 0x0044df40
0047b5cf  6a 01                    PUSH 0x1
0047b5d1  6a 08                    PUSH 0x8
0047b5d3  8d 55 0f                 LEA EDX,[EBP + 0xf]
0047b5d6  52                       PUSH EDX
0047b5d7  8d 8d dc fe ff ff        LEA ECX,[EBP + 0xfffffedc]
0047b5dd  88 5d 0f                 MOV byte ptr [EBP + 0xf],BL
0047b5e0  e8 5b 29 fd ff           CALL 0x0044df40
0047b5e5  0f b6 c3                 MOVZX EAX,BL
0047b5e8  50                       PUSH EAX
0047b5e9  56                       PUSH ESI
0047b5ea  8d 8d dc fe ff ff        LEA ECX,[EBP + 0xfffffedc]
0047b5f0  e8 fb 29 fd ff           CALL 0x0044dff0
0047b5f5  6a 03                    PUSH 0x3
0047b5f7  68 ff ff 00 00           PUSH 0xffff
0047b5fc  8d 8d dc fe ff ff        LEA ECX,[EBP + 0xfffffedc]
0047b602  51                       PUSH ECX
0047b603  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047b609  68 e0 e8 4b 00           PUSH 0x4be8e0
0047b60e  e8 4d 83 01 00           CALL 0x00493960
0047b613  8d 8d dc fe ff ff        LEA ECX,[EBP + 0xfffffedc]
0047b619  c7 45 fc ff ff ff ff     MOV dword ptr [EBP + -0x4],0xffffffff
0047b620  e8 8b 23 fd ff           CALL 0x0044d9b0
0047b625  b8 01 00 00 00           MOV EAX,0x1
0047b62a  eb 02                    JMP 0x0047b62e
0047b62c  33 c0                    XOR EAX,EAX
0047b62e  8d a5 d0 fe ff ff        LEA ESP,[EBP + 0xfffffed0]
0047b634  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0047b637  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047b63e  5f                       POP EDI
0047b63f  5e                       POP ESI
0047b640  5b                       POP EBX
0047b641  8b e5                    MOV ESP,EBP
0047b643  5d                       POP EBP
0047b644  c3                       RET
