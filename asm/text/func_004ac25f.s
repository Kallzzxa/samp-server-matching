; __get_osfhandle @ 0x004ac25f, 65 bytes
004ac25f  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004ac263  3b 05 38 c9 51 00        CMP EAX,dword ptr [0x0051c938]
004ac269  73 1e                    JNC 0x004ac289
004ac26b  8b c8                    MOV ECX,EAX
004ac26d  83 e0 1f                 AND EAX,0x1f
004ac270  c1 f9 05                 SAR ECX,0x5
004ac273  8b 0c 8d 40 c9 51 00     MOV ECX,dword ptr [ECX*0x4 + 0x51c940]
004ac27a  8d 04 c0                 LEA EAX,[EAX + EAX*0x8]
004ac27d  8d 04 81                 LEA EAX,[ECX + EAX*0x4]
004ac280  f6 40 04 01              TEST byte ptr [EAX + 0x4],0x1
004ac284  74 03                    JZ 0x004ac289
004ac286  8b 00                    MOV EAX,dword ptr [EAX]
004ac288  c3                       RET
004ac289  e8 0d 9d ff ff           CALL 0x004a5f9b
004ac28e  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004ac294  e8 0b 9d ff ff           CALL 0x004a5fa4
004ac299  83 20 00                 AND dword ptr [EAX],0x0
004ac29c  83 c8 ff                 OR EAX,0xffffffff
004ac29f  c3                       RET
