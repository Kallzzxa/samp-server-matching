; __close @ 0x004a61c5, 155 bytes
004a61c5  6a 0c                    PUSH 0xc
004a61c7  68 70 0a 4c 00           PUSH 0x4c0a70
004a61cc  e8 cf d8 ff ff           CALL 0x004a3aa0
004a61d1  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a61d4  3b 1d 38 c9 51 00        CMP EBX,dword ptr [0x0051c938]
004a61da  73 68                    JNC 0x004a6244
004a61dc  8b c3                    MOV EAX,EBX
004a61de  c1 f8 05                 SAR EAX,0x5
004a61e1  8d 3c 85 40 c9 51 00     LEA EDI,[EAX*0x4 + 0x51c940]
004a61e8  8b c3                    MOV EAX,EBX
004a61ea  83 e0 1f                 AND EAX,0x1f
004a61ed  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004a61f0  c1 e6 02                 SHL ESI,0x2
004a61f3  8b 07                    MOV EAX,dword ptr [EDI]
004a61f5  f6 44 30 04 01           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
004a61fa  74 48                    JZ 0x004a6244
004a61fc  53                       PUSH EBX
004a61fd  e8 9e 60 00 00           CALL 0x004ac2a0
004a6202  59                       POP ECX
004a6203  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a6207  8b 07                    MOV EAX,dword ptr [EDI]
004a6209  f6 44 30 04 01           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
004a620e  74 0c                    JZ 0x004a621c
004a6210  53                       PUSH EBX
004a6211  e8 2c ff ff ff           CALL 0x004a6142
004a6216  59                       POP ECX
004a6217  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a621a  eb 0f                    JMP 0x004a622b
004a621c  e8 7a fd ff ff           CALL 0x004a5f9b
004a6221  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a6227  83 4d e4 ff              OR dword ptr [EBP + -0x1c],0xffffffff
004a622b  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a622f  e8 08 00 00 00           CALL 0x004a623c
004a6234  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a6237  eb 21                    JMP 0x004a625a
004a6239  8b 5d 08 53 e8 fe 60 00 00 59 c3 ; alignment pad
004a6244  e8 52 fd ff ff           CALL 0x004a5f9b
004a6249  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a624f  e8 50 fd ff ff           CALL 0x004a5fa4
004a6254  83 20 00                 AND dword ptr [EAX],0x0
004a6257  83 c8 ff                 OR EAX,0xffffffff
004a625a  e8 7c d8 ff ff           CALL 0x004a3adb
004a625f  c3                       RET
