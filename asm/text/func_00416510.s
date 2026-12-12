; FUN_00416510 @ 0x00416510, 177 bytes
00416510  53                       PUSH EBX
00416511  55                       PUSH EBP
00416512  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00416516  56                       PUSH ESI
00416517  8b d8                    MOV EBX,EAX
00416519  8a 0b                    MOV CL,byte ptr [EBX]
0041651b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041651f  8b 30                    MOV ESI,dword ptr [EAX]
00416521  57                       PUSH EDI
00416522  33 ff                    XOR EDI,EDI
00416524  84 c9                    TEST CL,CL
00416526  74 21                    JZ 0x00416549
00416528  8a c1                    MOV AL,CL
0041652a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00416530  0f b6 d0                 MOVZX EDX,AL
00416533  f6 82 c8 29 4b 00 06     TEST byte ptr [EDX + 0x4b29c8],0x6
0041653a  75 04                    JNZ 0x00416540
0041653c  3c 5f                    CMP AL,0x5f
0041653e  75 09                    JNZ 0x00416549
00416540  8a 44 1f 01              MOV AL,byte ptr [EDI + EBX*0x1 + 0x1]
00416544  47                       INC EDI
00416545  84 c0                    TEST AL,AL
00416547  75 e7                    JNZ 0x00416530
00416549  0f b6 c1                 MOVZX EAX,CL
0041654c  f6 80 c8 29 4b 00 04     TEST byte ptr [EAX + 0x4b29c8],0x4
00416553  75 0a                    JNZ 0x0041655f
00416555  e8 c6 a4 ff ff           CALL 0x00410a20
0041655a  83 f8 1a                 CMP EAX,0x1a
0041655d  74 07                    JZ 0x00416566
0041655f  b9 01 00 00 00           MOV ECX,0x1
00416564  eb 08                    JMP 0x0041656e
00416566  0f b6 0c 1f              MOVZX ECX,byte ptr [EDI + EBX*0x1]
0041656a  85 c9                    TEST ECX,ECX
0041656c  74 05                    JZ 0x00416573
0041656e  c6 04 2e 22              MOV byte ptr [ESI + EBP*0x1],0x22
00416572  46                       INC ESI
00416573  80 3b 00                 CMP byte ptr [EBX],0x0
00416576  74 22                    JZ 0x0041659a
00416578  8b c3                    MOV EAX,EBX
0041657a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00416580  8a 10                    MOV DL,byte ptr [EAX]
00416582  88 14 2e                 MOV byte ptr [ESI + EBP*0x1],DL
00416585  8a 10                    MOV DL,byte ptr [EAX]
00416587  46                       INC ESI
00416588  80 fa 22                 CMP DL,0x22
0041658b  75 05                    JNZ 0x00416592
0041658d  c6 04 2e 22              MOV byte ptr [ESI + EBP*0x1],0x22
00416591  46                       INC ESI
00416592  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
00416595  40                       INC EAX
00416596  84 d2                    TEST DL,DL
00416598  75 e6                    JNZ 0x00416580
0041659a  85 c9                    TEST ECX,ECX
0041659c  74 14                    JZ 0x004165b2
0041659e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004165a2  c6 04 2e 22              MOV byte ptr [ESI + EBP*0x1],0x22
004165a6  46                       INC ESI
004165a7  c6 04 2e 00              MOV byte ptr [ESI + EBP*0x1],0x0
004165ab  5f                       POP EDI
004165ac  89 30                    MOV dword ptr [EAX],ESI
004165ae  5e                       POP ESI
004165af  5d                       POP EBP
004165b0  5b                       POP EBX
004165b1  c3                       RET
004165b2  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004165b6  c6 04 2e 00              MOV byte ptr [ESI + EBP*0x1],0x0
004165ba  5f                       POP EDI
004165bb  89 31                    MOV dword ptr [ECX],ESI
004165bd  5e                       POP ESI
004165be  5d                       POP EBP
004165bf  5b                       POP EBX
004165c0  c3                       RET
