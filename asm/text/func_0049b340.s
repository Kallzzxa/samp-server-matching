; FUN_0049b340 @ 0x0049b340, 128 bytes
0049b340  55                       PUSH EBP
0049b341  8b ec                    MOV EBP,ESP
0049b343  83 ec 34                 SUB ESP,0x34
0049b346  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0049b349  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
0049b34c  3b c1                    CMP EAX,ECX
0049b34e  53                       PUSH EBX
0049b34f  56                       PUSH ESI
0049b350  57                       PUSH EDI
0049b351  73 20                    JNC 0x0049b373
0049b353  68 06 03 00 00           PUSH 0x306
0049b358  68 58 02 4c 00           PUSH 0x4c0258
0049b35d  8d 4d cc                 LEA ECX,[EBP + -0x34]
0049b360  e8 fb fc ff ff           CALL 0x0049b060
0049b365  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049b36a  8d 45 cc                 LEA EAX,[EBP + -0x34]
0049b36d  50                       PUSH EAX
0049b36e  e8 8d 6f 00 00           CALL 0x004a2300
0049b373  2b c1                    SUB EAX,ECX
0049b375  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0049b378  60                       PUSHAD
0049b379  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
0049b37c  33 d2                    XOR EDX,EDX
0049b37e  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0049b381  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
0049b384  8b 7d 18                 MOV EDI,dword ptr [EBP + 0x18]
0049b387  8b 04 96                 MOV EAX,dword ptr [ESI + EDX*0x4]
0049b38a  1b 04 93                 SBB EAX,dword ptr [EBX + EDX*0x4]
0049b38d  89 04 97                 MOV dword ptr [EDI + EDX*0x4],EAX
0049b390  42                       INC EDX
0049b391  49                       DEC ECX
0049b392  75 f3                    JNZ 0x0049b387
0049b394  13 c9                    ADC ECX,ECX
0049b396  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
0049b399  0b db                    OR EBX,EBX
0049b39b  74 15                    JZ 0x0049b3b2
0049b39d  33 db                    XOR EBX,EBX
0049b39f  f7 d9                    NEG ECX
0049b3a1  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0049b3a4  8b 04 96                 MOV EAX,dword ptr [ESI + EDX*0x4]
0049b3a7  1b c3                    SBB EAX,EBX
0049b3a9  89 04 97                 MOV dword ptr [EDI + EDX*0x4],EAX
0049b3ac  42                       INC EDX
0049b3ad  49                       DEC ECX
0049b3ae  75 f4                    JNZ 0x0049b3a4
0049b3b0  13 c9                    ADC ECX,ECX
0049b3b2  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
0049b3b5  61                       POPAD
0049b3b6  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0049b3b9  5f                       POP EDI
0049b3ba  5e                       POP ESI
0049b3bb  5b                       POP EBX
0049b3bc  8b e5                    MOV ESP,EBP
0049b3be  5d                       POP EBP
0049b3bf  c3                       RET
