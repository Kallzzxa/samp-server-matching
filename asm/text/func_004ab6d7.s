; __umatherr @ 0x004ab6d7, 158 bytes
004ab6d7  55                       PUSH EBP
004ab6d8  8b ec                    MOV EBP,ESP
004ab6da  83 ec 20                 SUB ESP,0x20
004ab6dd  33 c0                    XOR EAX,EAX
004ab6df  8b 0c c5 88 c8 4e 00     MOV ECX,dword ptr [EAX*0x8 + 0x4ec888]
004ab6e6  3b 4d 0c                 CMP ECX,dword ptr [EBP + 0xc]
004ab6e9  74 64                    JZ 0x004ab74f
004ab6eb  40                       INC EAX
004ab6ec  83 f8 1d                 CMP EAX,0x1d
004ab6ef  7c ee                    JL 0x004ab6df
004ab6f1  33 c0                    XOR EAX,EAX
004ab6f3  85 c0                    TEST EAX,EAX
004ab6f5  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004ab6f8  74 5e                    JZ 0x004ab758
004ab6fa  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004ab6fd  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
004ab700  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004ab703  89 45 ec                 MOV dword ptr [EBP + -0x14],EAX
004ab706  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004ab709  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
004ab70c  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004ab70f  56                       PUSH ESI
004ab710  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004ab713  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
004ab716  8b 45 20                 MOV EAX,dword ptr [EBP + 0x20]
004ab719  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004ab71c  8b 45 24                 MOV EAX,dword ptr [EBP + 0x24]
004ab71f  68 ff ff 00 00           PUSH 0xffff
004ab724  ff 75 28                 PUSH dword ptr [EBP + 0x28]
004ab727  89 75 e0                 MOV dword ptr [EBP + -0x20],ESI
004ab72a  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004ab72d  e8 65 01 00 00           CALL 0x004ab897
004ab732  8d 45 e0                 LEA EAX,[EBP + -0x20]
004ab735  50                       PUSH EAX
004ab736  e8 1f 28 00 00           CALL 0x004adf5a
004ab73b  83 c4 0c                 ADD ESP,0xc
004ab73e  85 c0                    TEST EAX,EAX
004ab740  75 07                    JNZ 0x004ab749
004ab742  56                       PUSH ESI
004ab743  e8 3a ff ff ff           CALL 0x004ab682
004ab748  59                       POP ECX
004ab749  dd 45 f8                 FLD double ptr [EBP + -0x8]
004ab74c  5e                       POP ESI
004ab74d  c9                       LEAVE
004ab74e  c3                       RET
004ab74f  8b 04 c5 8c c8 4e 00     MOV EAX,dword ptr [EAX*0x8 + 0x4ec88c]
004ab756  eb 9b                    JMP 0x004ab6f3
004ab758  68 ff ff 00 00           PUSH 0xffff
004ab75d  ff 75 28                 PUSH dword ptr [EBP + 0x28]
004ab760  e8 32 01 00 00           CALL 0x004ab897
004ab765  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ab768  e8 15 ff ff ff           CALL 0x004ab682
004ab76d  dd 45 20                 FLD double ptr [EBP + 0x20]
004ab770  83 c4 0c                 ADD ESP,0xc
004ab773  c9                       LEAVE
004ab774  c3                       RET
