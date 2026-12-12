; FUN_0044d270 @ 0x0044d270, 197 bytes
0044d270  83 ec 0c                 SUB ESP,0xc
0044d273  55                       PUSH EBP
0044d274  56                       PUSH ESI
0044d275  8b f0                    MOV ESI,EAX
0044d277  83 3e 00                 CMP dword ptr [ESI],0x0
0044d27a  57                       PUSH EDI
0044d27b  7d 17                    JGE 0x0044d294
0044d27d  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
0044d283  c7 46 04 ff ff ff ff     MOV dword ptr [ESI + 0x4],0xffffffff
0044d28a  66 c7 46 0c 00 00        MOV word ptr [ESI + 0xc],0x0
0044d290  c6 46 0e 00              MOV byte ptr [ESI + 0xe],0x0
0044d294  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0044d298  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0044d29c  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044d2a0  89 7c 24 0c              MOV dword ptr [ESP + 0xc],EDI
0044d2a4  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0044d2a8  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0044d2ab  eb 03                    JMP 0x0044d2b0
0044d2ad  8d 49 00                 ; alignment pad
0044d2b0  8a cb                    MOV CL,BL
0044d2b2  8b c6                    MOV EAX,ESI
0044d2b4  e8 37 36 fc ff           CALL 0x004108f0
0044d2b9  3d 76 02 00 00           CMP EAX,0x276
0044d2be  7c 2a                    JL 0x0044d2ea
0044d2c0  3d bf 03 00 00           CMP EAX,0x3bf
0044d2c5  7d 41                    JGE 0x0044d308
0044d2c7  05 8a fd ff ff           ADD EAX,0xfffffd8a
0044d2cc  50                       PUSH EAX
0044d2cd  56                       PUSH ESI
0044d2ce  e8 2d e3 ff ff           CALL 0x0044b600
0044d2d3  83 c4 08                 ADD ESP,0x8
0044d2d6  81 fb fd 00 00 00        CMP EBX,0xfd
0044d2dc  74 50                    JZ 0x0044d32e
0044d2de  83 3e 00                 CMP dword ptr [ESI],0x0
0044d2e1  7d cd                    JGE 0x0044d2b0
0044d2e3  5f                       POP EDI
0044d2e4  5e                       POP ESI
0044d2e5  5d                       POP EBP
0044d2e6  83 c4 0c                 ADD ESP,0xc
0044d2e9  c3                       RET
0044d2ea  53                       PUSH EBX
0044d2eb  50                       PUSH EAX
0044d2ec  8d 54 24 14              LEA EDX,[ESP + 0x14]
0044d2f0  8b c6                    MOV EAX,ESI
0044d2f2  e8 39 04 fd ff           CALL 0x0041d730
0044d2f7  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0044d2fa  83 c4 08                 ADD ESP,0x8
0044d2fd  48                       DEC EAX
0044d2fe  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0044d301  5f                       POP EDI
0044d302  5e                       POP ESI
0044d303  5d                       POP EBP
0044d304  83 c4 0c                 ADD ESP,0xc
0044d307  c3                       RET
0044d308  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0044d30c  83 ec 0c                 SUB ESP,0xc
0044d30f  8b cc                    MOV ECX,ESP
0044d311  89 39                    MOV dword ptr [ECX],EDI
0044d313  89 69 04                 MOV dword ptr [ECX + 0x4],EBP
0044d316  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
0044d319  e8 52 04 fd ff           CALL 0x0041d770
0044d31e  83 c4 0c                 ADD ESP,0xc
0044d321  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0044d325  8a d3                    MOV DL,BL
0044d327  8b c6                    MOV EAX,ESI
0044d329  e8 c2 a4 fc ff           CALL 0x004177f0
0044d32e  5f                       POP EDI
0044d32f  5e                       POP ESI
0044d330  5d                       POP EBP
0044d331  83 c4 0c                 ADD ESP,0xc
0044d334  c3                       RET
