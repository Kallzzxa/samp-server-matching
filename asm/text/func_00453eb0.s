; FUN_00453eb0 @ 0x00453eb0, 53 bytes
00453eb0  56                       PUSH ESI
00453eb1  57                       PUSH EDI
00453eb2  8b f1                    MOV ESI,ECX
00453eb4  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00453eb8  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00453ebc  50                       PUSH EAX
00453ebd  51                       PUSH ECX
00453ebe  8b ce                    MOV ECX,ESI
00453ec0  e8 3b e4 ff ff           CALL 0x00452300
00453ec5  8b f8                    MOV EDI,EAX
00453ec7  8a 44 24 0c              MOV AL,byte ptr [ESP + 0xc]
00453ecb  84 c0                    TEST AL,AL
00453ecd  75 07                    JNZ 0x00453ed6
00453ecf  5f                       POP EDI
00453ed0  33 c0                    XOR EAX,EAX
00453ed2  5e                       POP ESI
00453ed3  c2 04 00                 RET 0x4
00453ed6  57                       PUSH EDI
00453ed7  8b ce                    MOV ECX,ESI
00453ed9  e8 12 e6 ff ff           CALL 0x004524f0
00453ede  8b c7                    MOV EAX,EDI
00453ee0  5f                       POP EDI
00453ee1  5e                       POP ESI
00453ee2  c2 04 00                 RET 0x4
