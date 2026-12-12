; FUN_0040cc60 @ 0x0040cc60, 92 bytes
0040cc60  53                       PUSH EBX
0040cc61  8a 5c 24 08              MOV BL,byte ptr [ESP + 0x8]
0040cc65  55                       PUSH EBP
0040cc66  56                       PUSH ESI
0040cc67  57                       PUSH EDI
0040cc68  8b f8                    MOV EDI,EAX
0040cc6a  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0040cc6d  33 ed                    XOR EBP,EBP
0040cc6f  e8 4c f6 ff ff           CALL 0x0040c2c0
0040cc74  8a 46 11                 MOV AL,byte ptr [ESI + 0x11]
0040cc77  84 c0                    TEST AL,AL
0040cc79  74 22                    JZ 0x0040cc9d
0040cc7b  0f b6 4e 14              MOVZX ECX,byte ptr [ESI + 0x14]
0040cc7f  33 c0                    XOR EAX,EAX
0040cc81  84 db                    TEST BL,BL
0040cc83  0f 95 c0                 SETNZ AL
0040cc86  3b c1                    CMP EAX,ECX
0040cc88  74 13                    JZ 0x0040cc9d
0040cc8a  8b c7                    MOV EAX,EDI
0040cc8c  bd 08 00 00 00           MOV EBP,0x8
0040cc91  e8 aa f6 ff ff           CALL 0x0040c340
0040cc96  5f                       POP EDI
0040cc97  5e                       POP ESI
0040cc98  8b c5                    MOV EAX,EBP
0040cc9a  5d                       POP EBP
0040cc9b  5b                       POP EBX
0040cc9c  c3                       RET
0040cc9d  84 db                    TEST BL,BL
0040cc9f  0f 95 c2                 SETNZ DL
0040cca2  80 fb 02                 CMP BL,0x2
0040cca5  0f 94 c0                 SETZ AL
0040cca8  88 46 15                 MOV byte ptr [ESI + 0x15],AL
0040ccab  8b c7                    MOV EAX,EDI
0040ccad  88 56 14                 MOV byte ptr [ESI + 0x14],DL
0040ccb0  e8 8b f6 ff ff           CALL 0x0040c340
0040ccb5  5f                       POP EDI
0040ccb6  5e                       POP ESI
0040ccb7  8b c5                    MOV EAX,EBP
0040ccb9  5d                       POP EBP
0040ccba  5b                       POP EBX
0040ccbb  c3                       RET
