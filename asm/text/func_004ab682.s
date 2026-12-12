; __set_errno @ 0x004ab682, 40 bytes
004ab682  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004ab686  83 f8 01                 CMP EAX,0x1
004ab689  74 13                    JZ 0x004ab69e
004ab68b  7e 1c                    JLE 0x004ab6a9
004ab68d  83 f8 03                 CMP EAX,0x3
004ab690  7f 17                    JG 0x004ab6a9
004ab692  e8 04 a9 ff ff           CALL 0x004a5f9b
004ab697  c7 00 22 00 00 00        MOV dword ptr [EAX],0x22
004ab69d  c3                       RET
004ab69e  e8 f8 a8 ff ff           CALL 0x004a5f9b
004ab6a3  c7 00 21 00 00 00        MOV dword ptr [EAX],0x21
004ab6a9  c3                       RET
