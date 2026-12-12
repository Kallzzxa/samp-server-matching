; FUN_004523a0 @ 0x004523a0, 15 bytes
004523a0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004523a4  8b 09                    MOV ECX,dword ptr [ECX]
004523a6  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
004523a9  8d 04 81                 LEA EAX,[ECX + EAX*0x4]
004523ac  c2 04 00                 RET 0x4
