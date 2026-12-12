; __isatty @ 0x004ac7a2, 42 bytes
004ac7a2  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004ac7a6  3b 05 38 c9 51 00        CMP EAX,dword ptr [0x0051c938]
004ac7ac  72 03                    JC 0x004ac7b1
004ac7ae  33 c0                    XOR EAX,EAX
004ac7b0  c3                       RET
004ac7b1  8b c8                    MOV ECX,EAX
004ac7b3  83 e0 1f                 AND EAX,0x1f
004ac7b6  c1 f9 05                 SAR ECX,0x5
004ac7b9  8b 0c 8d 40 c9 51 00     MOV ECX,dword ptr [ECX*0x4 + 0x51c940]
004ac7c0  8d 04 c0                 LEA EAX,[EAX + EAX*0x8]
004ac7c3  0f be 44 81 04           MOVSX EAX,byte ptr [ECX + EAX*0x4 + 0x4]
004ac7c8  83 e0 40                 AND EAX,0x40
004ac7cb  c3                       RET
