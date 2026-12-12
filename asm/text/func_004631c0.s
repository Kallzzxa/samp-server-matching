; FUN_004631c0 @ 0x004631c0, 95 bytes
004631c0  56                       PUSH ESI
004631c1  57                       PUSH EDI
004631c2  8b f1                    MOV ESI,ECX
004631c4  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004631c8  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004631cc  50                       PUSH EAX
004631cd  51                       PUSH ECX
004631ce  8b ce                    MOV ECX,ESI
004631d0  e8 7b fc ff ff           CALL 0x00462e50
004631d5  8b f8                    MOV EDI,EAX
004631d7  8a 44 24 0c              MOV AL,byte ptr [ESP + 0xc]
004631db  84 c0                    TEST AL,AL
004631dd  74 0a                    JZ 0x004631e9
004631df  5f                       POP EDI
004631e0  b8 ff ff ff ff           MOV EAX,0xffffffff
004631e5  5e                       POP ESI
004631e6  c2 08 00                 RET 0x8
004631e9  3b 7e 04                 CMP EDI,dword ptr [ESI + 0x4]
004631ec  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004631f0  72 17                    JC 0x00463209
004631f2  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004631f5  8b 00                    MOV EAX,dword ptr [EAX]
004631f7  52                       PUSH EDX
004631f8  50                       PUSH EAX
004631f9  8b ce                    MOV ECX,ESI
004631fb  e8 00 fd ff ff           CALL 0x00462f00
00463200  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00463203  5f                       POP EDI
00463204  48                       DEC EAX
00463205  5e                       POP ESI
00463206  c2 08 00                 RET 0x8
00463209  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0046320c  8b 10                    MOV EDX,dword ptr [EAX]
0046320e  57                       PUSH EDI
0046320f  51                       PUSH ECX
00463210  52                       PUSH EDX
00463211  8b ce                    MOV ECX,ESI
00463213  e8 b8 fd ff ff           CALL 0x00462fd0
00463218  8b c7                    MOV EAX,EDI
0046321a  5f                       POP EDI
0046321b  5e                       POP ESI
0046321c  c2 08 00                 RET 0x8
