; _mbtowc @ 0x004af506, 43 bytes
004af506  e8 72 62 ff ff           CALL 0x004a577d
004af50b  8b 40 64                 MOV EAX,dword ptr [EAX + 0x64]
004af50e  3b 05 9c c3 4e 00        CMP EAX,dword ptr [0x004ec39c]
004af514  74 05                    JZ 0x004af51b
004af516  e8 ee 61 ff ff           CALL 0x004a5709
004af51b  ff 74 24 0c              PUSH dword ptr [ESP + 0xc]
004af51f  ff 74 24 0c              PUSH dword ptr [ESP + 0xc]
004af523  ff 74 24 0c              PUSH dword ptr [ESP + 0xc]
004af527  50                       PUSH EAX
004af528  e8 19 ff ff ff           CALL 0x004af446
004af52d  83 c4 10                 ADD ESP,0x10
004af530  c3                       RET
