; FUN_004a953c @ 0x004a953c, 34 bytes
004a953c  e8 3c c2 ff ff           CALL 0x004a577d
004a9541  8b 40 64                 MOV EAX,dword ptr [EAX + 0x64]
004a9544  3b 05 9c c3 4e 00        CMP EAX,dword ptr [0x004ec39c]
004a954a  74 05                    JZ 0x004a9551
004a954c  e8 b8 c1 ff ff           CALL 0x004a5709
004a9551  ff 74 24 04              PUSH dword ptr [ESP + 0x4]
004a9555  50                       PUSH EAX
004a9556  e8 19 ff ff ff           CALL 0x004a9474
004a955b  59                       POP ECX
004a955c  59                       POP ECX
004a955d  c3                       RET
