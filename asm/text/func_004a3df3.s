; __fcloseall @ 0x004a3df3, 146 bytes
004a3df3  6a 10                    PUSH 0x10
004a3df5  68 d0 07 4c 00           PUSH 0x4c07d0
004a3dfa  e8 a1 fc ff ff           CALL 0x004a3aa0
004a3dff  33 db                    XOR EBX,EBX
004a3e01  89 5d e4                 MOV dword ptr [EBP + -0x1c],EBX
004a3e04  6a 01                    PUSH 0x1
004a3e06  e8 64 fc ff ff           CALL 0x004a3a6f
004a3e0b  59                       POP ECX
004a3e0c  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004a3e0f  6a 03                    PUSH 0x3
004a3e11  5f                       POP EDI
004a3e12  89 7d e0                 MOV dword ptr [EBP + -0x20],EDI
004a3e15  3b 3d 60 da 51 00        CMP EDI,dword ptr [0x0051da60]
004a3e1b  7d 56                    JGE 0x004a3e73
004a3e1d  8b f7                    MOV ESI,EDI
004a3e1f  c1 e6 02                 SHL ESI,0x2
004a3e22  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
004a3e27  8b 04 06                 MOV EAX,dword ptr [ESI + EAX*0x1]
004a3e2a  3b c3                    CMP EAX,EBX
004a3e2c  74 42                    JZ 0x004a3e70
004a3e2e  f6 40 0c 83              TEST byte ptr [EAX + 0xc],0x83
004a3e32  74 0f                    JZ 0x004a3e43
004a3e34  50                       PUSH EAX
004a3e35  e8 0e be ff ff           CALL 0x0049fc48
004a3e3a  59                       POP ECX
004a3e3b  83 f8 ff                 CMP EAX,-0x1
004a3e3e  74 03                    JZ 0x004a3e43
004a3e40  ff 45 e4                 INC dword ptr [EBP + -0x1c]
004a3e43  83 ff 14                 CMP EDI,0x14
004a3e46  7c 28                    JL 0x004a3e70
004a3e48  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
004a3e4d  8b 04 06                 MOV EAX,dword ptr [ESI + EAX*0x1]
004a3e50  83 c0 20                 ADD EAX,0x20
004a3e53  50                       PUSH EAX
004a3e54  ff 15 44 20 4b 00        CALL dword ptr [0x004b2044]
004a3e5a  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
004a3e5f  ff 34 06                 PUSH dword ptr [ESI + EAX*0x1]
004a3e62  e8 ff b7 ff ff           CALL 0x0049f666
004a3e67  59                       POP ECX
004a3e68  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
004a3e6d  89 1c 06                 MOV dword ptr [ESI + EAX*0x1],EBX
004a3e70  47                       INC EDI
004a3e71  eb 9f                    JMP 0x004a3e12
004a3e73  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a3e77  e8 09 00 00 00           CALL 0x004a3e85
004a3e7c  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a3e7f  e8 57 fc ff ff           CALL 0x004a3adb
004a3e84  c3                       RET
