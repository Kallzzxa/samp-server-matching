; FUN_00419e40 @ 0x00419e40, 45 bytes
00419e40  56                       PUSH ESI
00419e41  57                       PUSH EDI
00419e42  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00419e46  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
00419e49  85 f6                    TEST ESI,ESI
00419e4b  74 14                    JZ 0x00419e61
00419e4d  8d 49 00                 LEA ECX,[ECX]
00419e50  8b c6                    MOV EAX,ESI
00419e52  8b 36                    MOV ESI,dword ptr [ESI]
00419e54  50                       PUSH EAX
00419e55  e8 76 e2 fe ff           CALL 0x004080d0
00419e5a  83 c4 04                 ADD ESP,0x4
00419e5d  85 f6                    TEST ESI,ESI
00419e5f  75 ef                    JNZ 0x00419e50
00419e61  8b d7                    MOV EDX,EDI
00419e63  e8 a8 b7 ff ff           CALL 0x00415610
00419e68  5f                       POP EDI
00419e69  33 c0                    XOR EAX,EAX
00419e6b  5e                       POP ESI
00419e6c  c3                       RET
