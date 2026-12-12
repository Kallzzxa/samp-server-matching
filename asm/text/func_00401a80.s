; FUN_00401a80 @ 0x00401a80, 62 bytes
00401a80  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00401a84  56                       PUSH ESI
00401a85  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00401a89  33 c0                    XOR EAX,EAX
00401a8b  8d 4e 2c                 LEA ECX,[ESI + 0x2c]
00401a8e  8b ff                    MOV EDI,EDI
00401a90  39 11                    CMP dword ptr [ECX],EDX
00401a92  74 10                    JZ 0x00401aa4
00401a94  40                       INC EAX
00401a95  83 c1 04                 ADD ECX,0x4
00401a98  83 f8 04                 CMP EAX,0x4
00401a9b  7c f3                    JL 0x00401a90
00401a9d  b8 17 00 00 00           MOV EAX,0x17
00401aa2  5e                       POP ESI
00401aa3  c3                       RET
00401aa4  83 f8 04                 CMP EAX,0x4
00401aa7  7c 07                    JL 0x00401ab0
00401aa9  b8 17 00 00 00           MOV EAX,0x17
00401aae  5e                       POP ESI
00401aaf  c3                       RET
00401ab0  8b 44 86 3c              MOV EAX,dword ptr [ESI + EAX*0x4 + 0x3c]
00401ab4  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00401ab8  89 01                    MOV dword ptr [ECX],EAX
00401aba  33 c0                    XOR EAX,EAX
00401abc  5e                       POP ESI
00401abd  c3                       RET
