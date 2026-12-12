; FUN_00493a40 @ 0x00493a40, 222 bytes
00493a40  83 ec 10                 SUB ESP,0x10
00493a43  53                       PUSH EBX
00493a44  55                       PUSH EBP
00493a45  56                       PUSH ESI
00493a46  8b f1                    MOV ESI,ECX
00493a48  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00493a4b  33 d2                    XOR EDX,EDX
00493a4d  85 c0                    TEST EAX,EAX
00493a4f  57                       PUSH EDI
00493a50  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00493a54  0f 84 ba 00 00 00        JZ 0x00493b14
00493a5a  8b 80 50 0d 03 00        MOV EAX,dword ptr [EAX + 0x30d50]
00493a60  85 c0                    TEST EAX,EAX
00493a62  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00493a66  0f 8c a8 00 00 00        JL 0x00493b14
00493a6c  66 8b 6c 24 2c           MOV BP,word ptr [ESP + 0x2c]
00493a71  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00493a75  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
00493a79  33 c0                    XOR EAX,EAX
00493a7b  eb 03                    JMP 0x00493a80
00493a7d  8d 49 00                 ; alignment pad
00493a80  66 81 fa e8 03           CMP DX,0x3e8
00493a85  73 79                    JNC 0x00493b00
00493a87  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00493a8a  83 bc 81 e4 4d 02 00 01  CMP dword ptr [ECX + EAX*0x4 + 0x24de4],0x1
00493a92  75 6c                    JNZ 0x00493b00
00493a94  66 3b d5                 CMP DX,BP
00493a97  74 67                    JZ 0x00493b00
00493a99  8b 8c 81 84 5d 02 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00493aa0  85 c9                    TEST ECX,ECX
00493aa2  74 5c                    JZ 0x00493b00
00493aa4  66 81 fd e8 03           CMP BP,0x3e8
00493aa9  73 55                    JNC 0x00493b00
00493aab  0f b7 ed                 MOVZX EBP,BP
00493aae  80 bc 29 55 01 00 00 00  CMP byte ptr [ECX + EBP*0x1 + 0x155],0x0
00493ab6  74 43                    JZ 0x00493afb
00493ab8  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493abb  8b 11                    MOV EDX,dword ptr [ECX]
00493abd  50                       PUSH EAX
00493abe  8d 44 24 1e              LEA EAX,[ESP + 0x1e]
00493ac2  50                       PUSH EAX
00493ac3  ff 92 e8 00 00 00        CALL dword ptr [EDX + 0xe8]
00493ac9  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493acc  8b 11                    MOV EDX,dword ptr [ECX]
00493ace  8b 28                    MOV EBP,dword ptr [EAX]
00493ad0  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
00493ad4  6a 00                    PUSH 0x0
00493ad6  6a 00                    PUSH 0x0
00493ad8  83 ec 08                 SUB ESP,0x8
00493adb  8b cc                    MOV ECX,ESP
00493add  89 29                    MOV dword ptr [ECX],EBP
00493adf  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00493ae3  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00493ae7  51                       PUSH ECX
00493ae8  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493aeb  6a 09                    PUSH 0x9
00493aed  6a 01                    PUSH 0x1
00493aef  57                       PUSH EDI
00493af0  53                       PUSH EBX
00493af1  ff 92 80 00 00 00        CALL dword ptr [EDX + 0x80]
00493af7  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00493afb  66 8b 6c 24 2c           MOV BP,word ptr [ESP + 0x2c]
00493b00  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00493b04  42                       INC EDX
00493b05  0f b7 c2                 MOVZX EAX,DX
00493b08  3b c1                    CMP EAX,ECX
00493b0a  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00493b0e  0f 8e 6c ff ff ff        JLE 0x00493a80
00493b14  5f                       POP EDI
00493b15  5e                       POP ESI
00493b16  5d                       POP EBP
00493b17  5b                       POP EBX
00493b18  83 c4 10                 ADD ESP,0x10
00493b1b  c2 10 00                 RET 0x10
