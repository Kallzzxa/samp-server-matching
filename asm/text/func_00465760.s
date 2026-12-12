; FUN_00465760 @ 0x00465760, 74 bytes
00465760  53                       PUSH EBX
00465761  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
00465765  56                       PUSH ESI
00465766  57                       PUSH EDI
00465767  8b f9                    MOV EDI,ECX
00465769  33 f6                    XOR ESI,ESI
0046576b  eb 03                    JMP 0x00465770
0046576d  8d 49 00                 ; alignment pad
00465770  66 81 fe d0 07           CMP SI,0x7d0
00465775  73 24                    JNC 0x0046579b
00465777  0f b7 c6                 MOVZX EAX,SI
0046577a  8b 8c 87 40 43 f4 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0xf44340]
00465781  85 c9                    TEST ECX,ECX
00465783  74 16                    JZ 0x0046579b
00465785  8b 84 87 80 62 f4 00     MOV EAX,dword ptr [EDI + EAX*0x4 + 0xf46280]
0046578c  8b 48 06                 MOV ECX,dword ptr [EAX + 0x6]
0046578f  85 c9                    TEST ECX,ECX
00465791  74 08                    JZ 0x0046579b
00465793  53                       PUSH EBX
00465794  8b c8                    MOV ECX,EAX
00465796  e8 25 88 03 00           CALL 0x0049dfc0
0046579b  46                       INC ESI
0046579c  81 fe d0 07 00 00        CMP ESI,0x7d0
004657a2  75 cc                    JNZ 0x00465770
004657a4  5f                       POP EDI
004657a5  5e                       POP ESI
004657a6  5b                       POP EBX
004657a7  c2 04 00                 RET 0x4
