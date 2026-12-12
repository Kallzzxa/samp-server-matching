; FUN_00426f60 @ 0x00426f60, 37 bytes
00426f60  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00426f63  85 c0                    TEST EAX,EAX
00426f65  75 17                    JNZ 0x00426f7e
00426f67  80 7e 0e 02              CMP byte ptr [ESI + 0xe],0x2
00426f6b  72 11                    JC 0x00426f7e
00426f6d  e8 1e 0e fe ff           CALL 0x00407d90
00426f72  8b c6                    MOV EAX,ESI
00426f74  e8 17 ff ff ff           CALL 0x00426e90
00426f79  e8 22 0e fe ff           CALL 0x00407da0
00426f7e  8b c6                    MOV EAX,ESI
00426f80  e9 ab cb fe ff           JMP 0x00413b30
