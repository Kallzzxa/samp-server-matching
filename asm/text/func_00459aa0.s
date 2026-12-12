; FUN_00459aa0 @ 0x00459aa0, 59 bytes
00459aa0  56                       PUSH ESI
00459aa1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00459aa5  c6 46 05 01              MOV byte ptr [ESI + 0x5],0x1
00459aa9  8a 46 04                 MOV AL,byte ptr [ESI + 0x4]
00459aac  84 c0                    TEST AL,AL
00459aae  75 21                    JNZ 0x00459ad1
00459ab0  8b ce                    MOV ECX,ESI
00459ab2  e8 39 ed ff ff           CALL 0x004587f0
00459ab7  8b 86 14 0c 00 00        MOV EAX,dword ptr [ESI + 0xc14]
00459abd  85 c0                    TEST EAX,EAX
00459abf  7c 09                    JL 0x00459aca
00459ac1  50                       PUSH EAX
00459ac2  e8 69 13 00 00           CALL 0x0045ae30
00459ac7  83 c4 04                 ADD ESP,0x4
00459aca  8a 46 04                 MOV AL,byte ptr [ESI + 0x4]
00459acd  84 c0                    TEST AL,AL
00459acf  74 df                    JZ 0x00459ab0
00459ad1  c6 46 05 00              MOV byte ptr [ESI + 0x5],0x0
00459ad5  33 c0                    XOR EAX,EAX
00459ad7  5e                       POP ESI
00459ad8  c2 04 00                 RET 0x4
