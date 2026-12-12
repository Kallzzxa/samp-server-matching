; _wctomb @ 0x004ac82c, 39 bytes
004ac82c  e8 4c 8f ff ff           CALL 0x004a577d
004ac831  8b 40 64                 MOV EAX,dword ptr [EAX + 0x64]
004ac834  3b 05 9c c3 4e 00        CMP EAX,dword ptr [0x004ec39c]
004ac83a  74 05                    JZ 0x004ac841
004ac83c  e8 c8 8e ff ff           CALL 0x004a5709
004ac841  ff 74 24 08              PUSH dword ptr [ESP + 0x8]
004ac845  ff 74 24 08              PUSH dword ptr [ESP + 0x8]
004ac849  50                       PUSH EAX
004ac84a  e8 7d ff ff ff           CALL 0x004ac7cc
004ac84f  83 c4 0c                 ADD ESP,0xc
004ac852  c3                       RET
