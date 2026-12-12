; FUN_0040cb50 @ 0x0040cb50, 35 bytes
0040cb50  56                       PUSH ESI
0040cb51  57                       PUSH EDI
0040cb52  8b f8                    MOV EDI,EAX
0040cb54  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0040cb57  e8 64 f7 ff ff           CALL 0x0040c2c0
0040cb5c  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040cb60  8b 06                    MOV EAX,dword ptr [ESI]
0040cb62  e8 69 ea ff ff           CALL 0x0040b5d0
0040cb67  8b c7                    MOV EAX,EDI
0040cb69  e8 d2 f7 ff ff           CALL 0x0040c340
0040cb6e  5f                       POP EDI
0040cb6f  33 c0                    XOR EAX,EAX
0040cb71  5e                       POP ESI
0040cb72  c3                       RET
