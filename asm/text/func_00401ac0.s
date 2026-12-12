; FUN_00401ac0 @ 0x00401ac0, 91 bytes
00401ac0  56                       PUSH ESI
00401ac1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00401ac5  8d 4e 2c                 LEA ECX,[ESI + 0x2c]
00401ac8  57                       PUSH EDI
00401ac9  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00401acd  33 c0                    XOR EAX,EAX
00401acf  8b d1                    MOV EDX,ECX
00401ad1  39 3a                    CMP dword ptr [EDX],EDI
00401ad3  74 0b                    JZ 0x00401ae0
00401ad5  40                       INC EAX
00401ad6  83 c2 04                 ADD EDX,0x4
00401ad9  83 f8 04                 CMP EAX,0x4
00401adc  7c f3                    JL 0x00401ad1
00401ade  eb 05                    JMP 0x00401ae5
00401ae0  83 f8 04                 CMP EAX,0x4
00401ae3  7c 25                    JL 0x00401b0a
00401ae5  33 c0                    XOR EAX,EAX
00401ae7  83 39 00                 CMP dword ptr [ECX],0x0
00401aea  74 11                    JZ 0x00401afd
00401aec  40                       INC EAX
00401aed  83 c1 04                 ADD ECX,0x4
00401af0  83 f8 04                 CMP EAX,0x4
00401af3  7c f2                    JL 0x00401ae7
00401af5  5f                       POP EDI
00401af6  5e                       POP ESI
00401af7  b8 14 00 00 00           MOV EAX,0x14
00401afc  c3                       RET
00401afd  83 f8 04                 CMP EAX,0x4
00401b00  7c 08                    JL 0x00401b0a
00401b02  5f                       POP EDI
00401b03  5e                       POP ESI
00401b04  b8 14 00 00 00           MOV EAX,0x14
00401b09  c3                       RET
00401b0a  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00401b0e  89 7c 86 2c              MOV dword ptr [ESI + EAX*0x4 + 0x2c],EDI
00401b12  5f                       POP EDI
00401b13  89 4c 86 3c              MOV dword ptr [ESI + EAX*0x4 + 0x3c],ECX
00401b17  5e                       POP ESI
00401b18  33 c0                    XOR EAX,EAX
00401b1a  c3                       RET
