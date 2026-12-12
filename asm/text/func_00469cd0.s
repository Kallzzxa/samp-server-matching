; FUN_00469cd0 @ 0x00469cd0, 42 bytes
00469cd0  56                       PUSH ESI
00469cd1  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00469cd5  85 f6                    TEST ESI,ESI
00469cd7  57                       PUSH EDI
00469cd8  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00469cdc  8b c7                    MOV EAX,EDI
00469cde  76 12                    JBE 0x00469cf2
00469ce0  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00469ce4  8b ce                    MOV ECX,ESI
00469ce6  53                       PUSH EBX
00469ce7  8b 1a                    MOV EBX,dword ptr [EDX]
00469ce9  89 18                    MOV dword ptr [EAX],EBX
00469ceb  83 c0 04                 ADD EAX,0x4
00469cee  49                       DEC ECX
00469cef  75 f6                    JNZ 0x00469ce7
00469cf1  5b                       POP EBX
00469cf2  8d 04 b7                 LEA EAX,[EDI + ESI*0x4]
00469cf5  5f                       POP EDI
00469cf6  5e                       POP ESI
00469cf7  c2 0c 00                 RET 0xc
