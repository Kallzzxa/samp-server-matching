; FUN_00483630 @ 0x00483630, 92 bytes
00483630  8a 44 24 04              MOV AL,byte ptr [ESP + 0x4]
00483634  56                       PUSH ESI
00483635  8b f1                    MOV ESI,ECX
00483637  8a 8e 95 2f 00 00        MOV CL,byte ptr [ESI + 0x2f95]
0048363d  3a c8                    CMP CL,AL
0048363f  74 47                    JZ 0x00483688
00483641  57                       PUSH EDI
00483642  0f b6 f9                 MOVZX EDI,CL
00483645  0f b7 8e 53 2d 00 00     MOVZX ECX,word ptr [ESI + 0x2d53]
0048364c  88 86 95 2f 00 00        MOV byte ptr [ESI + 0x2f95],AL
00483652  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00483658  0f b6 c0                 MOVZX EAX,AL
0048365b  57                       PUSH EDI
0048365c  50                       PUSH EAX
0048365d  51                       PUSH ECX
0048365e  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00483661  e8 0a 7f fe ff           CALL 0x0046b570
00483666  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048366b  8b 08                    MOV ECX,dword ptr [EAX]
0048366d  85 c9                    TEST ECX,ECX
0048366f  74 16                    JZ 0x00483687
00483671  0f b6 96 95 2f 00 00     MOVZX EDX,byte ptr [ESI + 0x2f95]
00483678  0f b7 86 53 2d 00 00     MOVZX EAX,word ptr [ESI + 0x2d53]
0048367f  57                       PUSH EDI
00483680  52                       PUSH EDX
00483681  50                       PUSH EAX
00483682  e8 c9 ab fe ff           CALL 0x0046e250
00483687  5f                       POP EDI
00483688  5e                       POP ESI
00483689  c2 04 00                 RET 0x4
