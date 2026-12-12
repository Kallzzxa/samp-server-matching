; FUN_00462ee0 @ 0x00462ee0, 12 bytes
00462ee0  8b 01                    MOV EAX,dword ptr [ECX]
00462ee2  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00462ee6  8d 04 c8                 LEA EAX,[EAX + ECX*0x8]
00462ee9  c2 04 00                 RET 0x4
