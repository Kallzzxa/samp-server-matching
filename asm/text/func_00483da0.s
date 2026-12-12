; FUN_00483da0 @ 0x00483da0, 68 bytes
00483da0  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483da5  53                       PUSH EBX
00483da6  56                       PUSH ESI
00483da7  57                       PUSH EDI
00483da8  8b f9                    MOV EDI,ECX
00483daa  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
00483dad  8b 99 00 c0 01 00        MOV EBX,dword ptr [ECX + 0x1c000]
00483db3  33 f6                    XOR ESI,ESI
00483db5  85 db                    TEST EBX,EBX
00483db7  7c 27                    JL 0x00483de0
00483db9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00483dc0  81 fe 00 10 00 00        CMP ESI,0x1000
00483dc6  7d 13                    JGE 0x00483ddb
00483dc8  8a 84 3e dd 18 00 00     MOV AL,byte ptr [ESI + EDI*0x1 + 0x18dd]
00483dcf  84 c0                    TEST AL,AL
00483dd1  74 08                    JZ 0x00483ddb
00483dd3  56                       PUSH ESI
00483dd4  8b cf                    MOV ECX,EDI
00483dd6  e8 85 ff ff ff           CALL 0x00483d60
00483ddb  46                       INC ESI
00483ddc  3b f3                    CMP ESI,EBX
00483dde  7e e0                    JLE 0x00483dc0
00483de0  5f                       POP EDI
00483de1  5e                       POP ESI
00483de2  5b                       POP EBX
00483de3  c3                       RET
