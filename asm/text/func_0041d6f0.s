; FUN_0041d6f0 @ 0x0041d6f0, 49 bytes
0041d6f0  56                       PUSH ESI
0041d6f1  8b f0                    MOV ESI,EAX
0041d6f3  8b 06                    MOV EAX,dword ptr [ESI]
0041d6f5  48                       DEC EAX
0041d6f6  57                       PUSH EDI
0041d6f7  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0041d6fa  89 06                    MOV dword ptr [ESI],EAX
0041d6fc  78 0c                    JS 0x0041d70a
0041d6fe  8b ff                    MOV EDI,EDI
0041d700  e8 0b a2 ff ff           CALL 0x00417910
0041d705  83 3e 00                 CMP dword ptr [ESI],0x0
0041d708  7d f6                    JGE 0x0041d700
0041d70a  68 50 74 4b 00           PUSH 0x4b7450
0041d70f  e8 ec b3 ff ff           CALL 0x00418b00
0041d714  83 c4 04                 ADD ESP,0x4
0041d717  c6 47 14 01              MOV byte ptr [EDI + 0x14],0x1
0041d71b  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
0041d71e  5f                       POP EDI
0041d71f  5e                       POP ESI
0041d720  c3                       RET
