; ___updatetlocinfo_lk @ 0x004a5648, 193 bytes
004a5648  56                       PUSH ESI
004a5649  e8 2f 01 00 00           CALL 0x004a577d
004a564e  8b f0                    MOV ESI,EAX
004a5650  8b 4e 64                 MOV ECX,dword ptr [ESI + 0x64]
004a5653  3b 0d 9c c3 4e 00        CMP ECX,dword ptr [0x004ec39c]
004a5659  0f 84 a5 00 00 00        JZ 0x004a5704
004a565f  33 d2                    XOR EDX,EDX
004a5661  3b ca                    CMP ECX,EDX
004a5663  74 2f                    JZ 0x004a5694
004a5665  8b 41 2c                 MOV EAX,dword ptr [ECX + 0x2c]
004a5668  ff 09                    DEC dword ptr [ECX]
004a566a  3b c2                    CMP EAX,EDX
004a566c  74 02                    JZ 0x004a5670
004a566e  ff 08                    DEC dword ptr [EAX]
004a5670  8b 41 34                 MOV EAX,dword ptr [ECX + 0x34]
004a5673  3b c2                    CMP EAX,EDX
004a5675  74 02                    JZ 0x004a5679
004a5677  ff 08                    DEC dword ptr [EAX]
004a5679  8b 41 30                 MOV EAX,dword ptr [ECX + 0x30]
004a567c  3b c2                    CMP EAX,EDX
004a567e  74 02                    JZ 0x004a5682
004a5680  ff 08                    DEC dword ptr [EAX]
004a5682  8b 41 40                 MOV EAX,dword ptr [ECX + 0x40]
004a5685  3b c2                    CMP EAX,EDX
004a5687  74 02                    JZ 0x004a568b
004a5689  ff 08                    DEC dword ptr [EAX]
004a568b  8b 41 4c                 MOV EAX,dword ptr [ECX + 0x4c]
004a568e  ff 88 b4 00 00 00        DEC dword ptr [EAX + 0xb4]
004a5694  a1 9c c3 4e 00           MOV EAX,[0x004ec39c]
004a5699  89 46 64                 MOV dword ptr [ESI + 0x64],EAX
004a569c  a1 9c c3 4e 00           MOV EAX,[0x004ec39c]
004a56a1  ff 00                    INC dword ptr [EAX]
004a56a3  a1 9c c3 4e 00           MOV EAX,[0x004ec39c]
004a56a8  39 50 2c                 CMP dword ptr [EAX + 0x2c],EDX
004a56ab  74 0a                    JZ 0x004a56b7
004a56ad  8b 40 2c                 MOV EAX,dword ptr [EAX + 0x2c]
004a56b0  ff 00                    INC dword ptr [EAX]
004a56b2  a1 9c c3 4e 00           MOV EAX,[0x004ec39c]
004a56b7  39 50 34                 CMP dword ptr [EAX + 0x34],EDX
004a56ba  74 0a                    JZ 0x004a56c6
004a56bc  8b 40 34                 MOV EAX,dword ptr [EAX + 0x34]
004a56bf  ff 00                    INC dword ptr [EAX]
004a56c1  a1 9c c3 4e 00           MOV EAX,[0x004ec39c]
004a56c6  39 50 30                 CMP dword ptr [EAX + 0x30],EDX
004a56c9  74 0a                    JZ 0x004a56d5
004a56cb  8b 40 30                 MOV EAX,dword ptr [EAX + 0x30]
004a56ce  ff 00                    INC dword ptr [EAX]
004a56d0  a1 9c c3 4e 00           MOV EAX,[0x004ec39c]
004a56d5  39 50 40                 CMP dword ptr [EAX + 0x40],EDX
004a56d8  74 0a                    JZ 0x004a56e4
004a56da  8b 40 40                 MOV EAX,dword ptr [EAX + 0x40]
004a56dd  ff 00                    INC dword ptr [EAX]
004a56df  a1 9c c3 4e 00           MOV EAX,[0x004ec39c]
004a56e4  8b 40 4c                 MOV EAX,dword ptr [EAX + 0x4c]
004a56e7  ff 80 b4 00 00 00        INC dword ptr [EAX + 0xb4]
004a56ed  3b ca                    CMP ECX,EDX
004a56ef  74 13                    JZ 0x004a5704
004a56f1  39 11                    CMP dword ptr [ECX],EDX
004a56f3  75 0f                    JNZ 0x004a5704
004a56f5  81 f9 48 c3 4e 00        CMP ECX,0x4ec348
004a56fb  74 07                    JZ 0x004a5704
004a56fd  51                       PUSH ECX
004a56fe  e8 75 fe ff ff           CALL 0x004a5578
004a5703  59                       POP ECX
004a5704  8b 46 64                 MOV EAX,dword ptr [ESI + 0x64]
004a5707  5e                       POP ESI
004a5708  c3                       RET
