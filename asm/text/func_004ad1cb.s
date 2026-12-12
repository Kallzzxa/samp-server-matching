; __setmbcp @ 0x004ad1cb, 327 bytes
004ad1cb  6a 14                    PUSH 0x14
004ad1cd  68 98 50 4c 00           PUSH 0x4c5098
004ad1d2  e8 c9 68 ff ff           CALL 0x004a3aa0
004ad1d7  83 4d e0 ff              OR dword ptr [EBP + -0x20],0xffffffff
004ad1db  6a 0d                    PUSH 0xd
004ad1dd  e8 8d 68 ff ff           CALL 0x004a3a6f
004ad1e2  59                       POP ECX
004ad1e3  33 ff                    XOR EDI,EDI
004ad1e5  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
004ad1e8  89 3d 84 c6 51 00        MOV dword ptr [0x0051c684],EDI
004ad1ee  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ad1f1  83 f8 fe                 CMP EAX,-0x2
004ad1f4  75 12                    JNZ 0x004ad208
004ad1f6  c7 05 84 c6 51 00 01 00 00 00 MOV dword ptr [0x0051c684],0x1
004ad200  ff 15 64 21 4b 00        CALL dword ptr [0x004b2164]
004ad206  eb 2b                    JMP 0x004ad233
004ad208  83 f8 fd                 CMP EAX,-0x3
004ad20b  75 12                    JNZ 0x004ad21f
004ad20d  c7 05 84 c6 51 00 01 00 00 00 MOV dword ptr [0x0051c684],0x1
004ad217  ff 15 68 21 4b 00        CALL dword ptr [0x004b2168]
004ad21d  eb 14                    JMP 0x004ad233
004ad21f  83 f8 fc                 CMP EAX,-0x4
004ad222  75 0f                    JNZ 0x004ad233
004ad224  c7 05 84 c6 51 00 01 00 00 00 MOV dword ptr [0x0051c684],0x1
004ad22e  a1 58 c6 51 00           MOV EAX,[0x0051c658]
004ad233  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004ad236  3b 05 e4 c7 51 00        CMP EAX,dword ptr [0x0051c7e4]
004ad23c  0f 84 bb 00 00 00        JZ 0x004ad2fd
004ad242  8b 35 d4 c6 51 00        MOV ESI,dword ptr [0x0051c6d4]
004ad248  89 75 dc                 MOV dword ptr [EBP + -0x24],ESI
004ad24b  3b f7                    CMP ESI,EDI
004ad24d  74 04                    JZ 0x004ad253
004ad24f  39 3e                    CMP dword ptr [ESI],EDI
004ad251  74 10                    JZ 0x004ad263
004ad253  68 20 02 00 00           PUSH 0x220
004ad258  e8 f7 23 ff ff           CALL 0x0049f654
004ad25d  59                       POP ECX
004ad25e  8b f0                    MOV ESI,EAX
004ad260  89 75 dc                 MOV dword ptr [EBP + -0x24],ESI
004ad263  3b f7                    CMP ESI,EDI
004ad265  74 7f                    JZ 0x004ad2e6
004ad267  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ad26a  e8 cc fd ff ff           CALL 0x004ad03b
004ad26f  59                       POP ECX
004ad270  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004ad273  3b c7                    CMP EAX,EDI
004ad275  75 6f                    JNZ 0x004ad2e6
004ad277  89 3e                    MOV dword ptr [ESI],EDI
004ad279  a1 e4 c7 51 00           MOV EAX,[0x0051c7e4]
004ad27e  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004ad281  a1 d8 c6 51 00           MOV EAX,[0x0051c6d8]
004ad286  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
004ad289  a1 d0 c6 51 00           MOV EAX,[0x0051c6d0]
004ad28e  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004ad291  33 c0                    XOR EAX,EAX
004ad293  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004ad296  83 f8 05                 CMP EAX,0x5
004ad299  7d 10                    JGE 0x004ad2ab
004ad29b  66 8b 0c 45 f0 c7 51 00  MOV CX,word ptr [EAX*0x2 + 0x51c7f0]
004ad2a3  66 89 4c 46 10           MOV word ptr [ESI + EAX*0x2 + 0x10],CX
004ad2a8  40                       INC EAX
004ad2a9  eb e8                    JMP 0x004ad293
004ad2ab  33 c0                    XOR EAX,EAX
004ad2ad  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004ad2b0  3d 01 01 00 00           CMP EAX,0x101
004ad2b5  7d 0d                    JGE 0x004ad2c4
004ad2b7  8a 88 e0 c6 51 00        MOV CL,byte ptr [EAX + 0x51c6e0]
004ad2bd  88 4c 30 1c              MOV byte ptr [EAX + ESI*0x1 + 0x1c],CL
004ad2c1  40                       INC EAX
004ad2c2  eb e9                    JMP 0x004ad2ad
004ad2c4  33 c0                    XOR EAX,EAX
004ad2c6  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004ad2c9  3d 00 01 00 00           CMP EAX,0x100
004ad2ce  7d 10                    JGE 0x004ad2e0
004ad2d0  8a 88 00 c8 51 00        MOV CL,byte ptr [EAX + 0x51c800]
004ad2d6  88 8c 30 1d 01 00 00     MOV byte ptr [EAX + ESI*0x1 + 0x11d],CL
004ad2dd  40                       INC EAX
004ad2de  eb e6                    JMP 0x004ad2c6
004ad2e0  89 35 d4 c6 51 00        MOV dword ptr [0x0051c6d4],ESI
004ad2e6  83 7d e0 ff              CMP dword ptr [EBP + -0x20],-0x1
004ad2ea  75 14                    JNZ 0x004ad300
004ad2ec  3b 35 d4 c6 51 00        CMP ESI,dword ptr [0x0051c6d4]
004ad2f2  74 0c                    JZ 0x004ad300
004ad2f4  56                       PUSH ESI
004ad2f5  e8 6c 23 ff ff           CALL 0x0049f666
004ad2fa  59                       POP ECX
004ad2fb  eb 03                    JMP 0x004ad300
004ad2fd  89 7d e0                 MOV dword ptr [EBP + -0x20],EDI
004ad300  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004ad304  e8 09 00 00 00           CALL 0x004ad312
004ad309  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
004ad30c  e8 ca 67 ff ff           CALL 0x004a3adb
004ad311  c3                       RET
