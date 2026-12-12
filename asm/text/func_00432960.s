; FUN_00432960 @ 0x00432960, 41 bytes
00432960  56                       PUSH ESI
00432961  57                       PUSH EDI
00432962  8b f9                    MOV EDI,ECX
00432964  e8 c7 d2 ff ff           CALL 0x0042fc30
00432969  8b f0                    MOV ESI,EAX
0043296b  85 f6                    TEST ESI,ESI
0043296d  74 15                    JZ 0x00432984
0043296f  57                       PUSH EDI
00432970  e8 0b 07 ff ff           CALL 0x00423080
00432975  50                       PUSH EAX
00432976  8b c7                    MOV EAX,EDI
00432978  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043297c  e8 cf b1 fe ff           CALL 0x0041db50
00432981  83 c4 08                 ADD ESP,0x8
00432984  5f                       POP EDI
00432985  8b c6                    MOV EAX,ESI
00432987  5e                       POP ESI
00432988  c3                       RET
