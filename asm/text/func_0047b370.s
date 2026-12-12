; FUN_0047b370 @ 0x0047b370, 373 bytes
0047b370  55                       PUSH EBP
0047b371  8b ec                    MOV EBP,ESP
0047b373  6a ff                    PUSH -0x1
0047b375  68 3b 16 4b 00           PUSH 0x4b163b
0047b37a  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047b380  50                       PUSH EAX
0047b381  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047b388  81 ec 18 01 00 00        SUB ESP,0x118
0047b38e  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047b393  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0047b396  53                       PUSH EBX
0047b397  56                       PUSH ESI
0047b398  57                       PUSH EDI
0047b399  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
0047b39c  66 8b 47 04              MOV AX,word ptr [EDI + 0x4]
0047b3a0  66 3d e8 03              CMP AX,0x3e8
0047b3a4  0f 83 22 01 00 00        JNC 0x0047b4cc
0047b3aa  0f b7 d0                 MOVZX EDX,AX
0047b3ad  8b 84 91 e4 4d 02 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0x24de4]
0047b3b4  85 c0                    TEST EAX,EAX
0047b3b6  0f 84 10 01 00 00        JZ 0x0047b4cc
0047b3bc  66 8b 47 08              MOV AX,word ptr [EDI + 0x8]
0047b3c0  66 3d e8 03              CMP AX,0x3e8
0047b3c4  0f 83 02 01 00 00        JNC 0x0047b4cc
0047b3ca  0f b7 c0                 MOVZX EAX,AX
0047b3cd  8b 94 81 e4 4d 02 00     MOV EDX,dword ptr [ECX + EAX*0x4 + 0x24de4]
0047b3d4  85 d2                    TEST EDX,EDX
0047b3d6  0f 84 f0 00 00 00        JZ 0x0047b4cc
0047b3dc  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0047b3df  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0047b3e2  8d 4d 0c                 LEA ECX,[EBP + 0xc]
0047b3e5  51                       PUSH ECX
0047b3e6  52                       PUSH EDX
0047b3e7  50                       PUSH EAX
0047b3e8  e8 13 7d f8 ff           CALL 0x00403100
0047b3ed  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0047b3f0  8d 4d f0                 LEA ECX,[EBP + -0x10]
0047b3f3  51                       PUSH ECX
0047b3f4  52                       PUSH EDX
0047b3f5  e8 d6 7d f8 ff           CALL 0x004031d0
0047b3fa  8b 5d f0                 MOV EBX,dword ptr [EBP + -0x10]
0047b3fd  83 c4 14                 ADD ESP,0x14
0047b400  85 db                    TEST EBX,EBX
0047b402  7e 26                    JLE 0x0047b42a
0047b404  43                       INC EBX
0047b405  8b c3                    MOV EAX,EBX
0047b407  83 c0 03                 ADD EAX,0x3
0047b40a  83 e0 fc                 AND EAX,0xfffffffc
0047b40d  e8 5e 41 02 00           CALL 0x0049f570
0047b412  8b f4                    MOV ESI,ESP
0047b414  85 f6                    TEST ESI,ESI
0047b416  74 12                    JZ 0x0047b42a
0047b418  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0047b41b  53                       PUSH EBX
0047b41c  6a 00                    PUSH 0x0
0047b41e  50                       PUSH EAX
0047b41f  56                       PUSH ESI
0047b420  e8 2b 7f f8 ff           CALL 0x00403350
0047b425  83 c4 10                 ADD ESP,0x10
0047b428  eb 05                    JMP 0x0047b42f
0047b42a  be 00 c4 4f 00           MOV ESI,0x4fc400
0047b42f  8b c6                    MOV EAX,ESI
0047b431  8d 50 01                 LEA EDX,[EAX + 0x1]
0047b434  8a 08                    MOV CL,byte ptr [EAX]
0047b436  40                       INC EAX
0047b437  84 c9                    TEST CL,CL
0047b439  75 f9                    JNZ 0x0047b434
0047b43b  2b c2                    SUB EAX,EDX
0047b43d  8d 8d dc fe ff ff        LEA ECX,[EBP + 0xfffffedc]
0047b443  8b d8                    MOV EBX,EAX
0047b445  e8 56 24 fd ff           CALL 0x0044d8a0
0047b44a  33 c9                    XOR ECX,ECX
0047b44c  66 8b 4f 08              MOV CX,word ptr [EDI + 0x8]
0047b450  6a 01                    PUSH 0x1
0047b452  6a 10                    PUSH 0x10
0047b454  8d 55 0c                 LEA EDX,[EBP + 0xc]
0047b457  52                       PUSH EDX
0047b458  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
0047b45f  89 4d 0c                 MOV dword ptr [EBP + 0xc],ECX
0047b462  8d 8d dc fe ff ff        LEA ECX,[EBP + 0xfffffedc]
0047b468  e8 d3 2a fd ff           CALL 0x0044df40
0047b46d  6a 01                    PUSH 0x1
0047b46f  6a 08                    PUSH 0x8
0047b471  8d 45 0f                 LEA EAX,[EBP + 0xf]
0047b474  50                       PUSH EAX
0047b475  8d 8d dc fe ff ff        LEA ECX,[EBP + 0xfffffedc]
0047b47b  88 5d 0f                 MOV byte ptr [EBP + 0xf],BL
0047b47e  e8 bd 2a fd ff           CALL 0x0044df40
0047b483  0f b6 cb                 MOVZX ECX,BL
0047b486  51                       PUSH ECX
0047b487  56                       PUSH ESI
0047b488  8d 8d dc fe ff ff        LEA ECX,[EBP + 0xfffffedc]
0047b48e  e8 5d 2b fd ff           CALL 0x0044dff0
0047b493  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047b499  33 d2                    XOR EDX,EDX
0047b49b  66 8b 57 04              MOV DX,word ptr [EDI + 0x4]
0047b49f  6a 03                    PUSH 0x3
0047b4a1  8d 85 dc fe ff ff        LEA EAX,[EBP + 0xfffffedc]
0047b4a7  52                       PUSH EDX
0047b4a8  50                       PUSH EAX
0047b4a9  68 e0 e8 4b 00           PUSH 0x4be8e0
0047b4ae  e8 5d 87 01 00           CALL 0x00493c10
0047b4b3  8d 8d dc fe ff ff        LEA ECX,[EBP + 0xfffffedc]
0047b4b9  c7 45 fc ff ff ff ff     MOV dword ptr [EBP + -0x4],0xffffffff
0047b4c0  e8 eb 24 fd ff           CALL 0x0044d9b0
0047b4c5  b8 01 00 00 00           MOV EAX,0x1
0047b4ca  eb 02                    JMP 0x0047b4ce
0047b4cc  33 c0                    XOR EAX,EAX
0047b4ce  8d a5 d0 fe ff ff        LEA ESP,[EBP + 0xfffffed0]
0047b4d4  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0047b4d7  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047b4de  5f                       POP EDI
0047b4df  5e                       POP ESI
0047b4e0  5b                       POP EBX
0047b4e1  8b e5                    MOV ESP,EBP
0047b4e3  5d                       POP EBP
0047b4e4  c3                       RET
