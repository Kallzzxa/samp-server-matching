; ___FrameUnwindToState @ 0x004a961b, 148 bytes
004a961b  6a 10                    PUSH 0x10
004a961d  68 c8 45 4c 00           PUSH 0x4c45c8
004a9622  e8 79 a4 ff ff           CALL 0x004a3aa0
004a9627  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a962a  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
004a962d  89 75 e4                 MOV dword ptr [EBP + -0x1c],ESI
004a9630  e8 48 c1 ff ff           CALL 0x004a577d
004a9635  05 84 00 00 00           ADD EAX,0x84
004a963a  ff 00                    INC dword ptr [EAX]
004a963c  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a9640  8b 7d 10                 MOV EDI,dword ptr [EBP + 0x10]
004a9643  3b 75 14                 CMP ESI,dword ptr [EBP + 0x14]
004a9646  74 64                    JZ 0x004a96ac
004a9648  83 fe ff                 CMP ESI,-0x1
004a964b  7e 05                    JLE 0x004a9652
004a964d  3b 77 04                 CMP ESI,dword ptr [EDI + 0x4]
004a9650  7c 05                    JL 0x004a9657
004a9652  e8 36 08 00 00           CALL 0x004a9e8d
004a9657  8b c6                    MOV EAX,ESI
004a9659  c1 e0 03                 SHL EAX,0x3
004a965c  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004a965f  03 c8                    ADD ECX,EAX
004a9661  8b 31                    MOV ESI,dword ptr [ECX]
004a9663  89 75 e0                 MOV dword ptr [EBP + -0x20],ESI
004a9666  c7 45 fc 01 00 00 00     MOV dword ptr [EBP + -0x4],0x1
004a966d  83 79 04 00              CMP dword ptr [ECX + 0x4],0x0
004a9671  74 15                    JZ 0x004a9688
004a9673  89 73 08                 MOV dword ptr [EBX + 0x8],ESI
004a9676  68 03 01 00 00           PUSH 0x103
004a967b  53                       PUSH EBX
004a967c  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004a967f  ff 74 01 04              PUSH dword ptr [ECX + EAX*0x1 + 0x4]
004a9683  e8 38 08 00 00           CALL 0x004a9ec0
004a9688  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a968c  eb 19                    JMP 0x004a96a7
004a96a7  89 75 e4                 MOV dword ptr [EBP + -0x1c],ESI
004a96aa  eb 97                    JMP 0x004a9643
004a96ac  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a96b0  e8 19 00 00 00           CALL 0x004a96ce
004a96b5  3b 75 14                 CMP ESI,dword ptr [EBP + 0x14]
004a96b8  74 05                    JZ 0x004a96bf
004a96ba  e8 ce 07 00 00           CALL 0x004a9e8d
004a96bf  89 73 08                 MOV dword ptr [EBX + 0x8],ESI
004a96c2  e8 14 a4 ff ff           CALL 0x004a3adb
004a96c7  c3                       RET
