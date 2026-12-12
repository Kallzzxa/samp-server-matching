; FUN_00487fe0 @ 0x00487fe0, 135 bytes
00487fe0  53                       PUSH EBX
00487fe1  55                       PUSH EBP
00487fe2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00487fe6  66 81 fd 00 04           CMP BP,0x400
00487feb  8b d9                    MOV EBX,ECX
00487fed  73 73                    JNC 0x00488062
00487fef  0f b7 c5                 MOVZX EAX,BP
00487ff2  8b 8c 83 00 84 00 00     MOV ECX,dword ptr [EBX + EAX*0x4 + 0x8400]
00487ff9  85 c9                    TEST ECX,ECX
00487ffb  74 65                    JZ 0x00488062
00487ffd  6b c0 21                 IMUL EAX,EAX,0x21
00488000  56                       PUSH ESI
00488001  8d 34 18                 LEA ESI,[EAX + EBX*0x1]
00488004  8b 06                    MOV EAX,dword ptr [ESI]
00488006  85 c0                    TEST EAX,EAX
00488008  74 09                    JZ 0x00488013
0048800a  50                       PUSH EAX
0048800b  e8 56 76 01 00           CALL 0x0049f666
00488010  83 c4 04                 ADD ESP,0x4
00488013  57                       PUSH EDI
00488014  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00488018  8b c7                    MOV EAX,EDI
0048801a  8d 50 01                 LEA EDX,[EAX + 0x1]
0048801d  8d 49 00                 LEA ECX,[ECX]
00488020  8a 08                    MOV CL,byte ptr [EAX]
00488022  40                       INC EAX
00488023  84 c9                    TEST CL,CL
00488025  75 f9                    JNZ 0x00488020
00488027  2b c2                    SUB EAX,EDX
00488029  40                       INC EAX
0048802a  50                       PUSH EAX
0048802b  6a 01                    PUSH 0x1
0048802d  e8 4a 9f 01 00           CALL 0x004a1f7c
00488032  83 c4 08                 ADD ESP,0x8
00488035  8b cf                    MOV ECX,EDI
00488037  89 06                    MOV dword ptr [ESI],EAX
00488039  8b d0                    MOV EDX,EAX
0048803b  5f                       POP EDI
0048803c  8d 64 24 00              LEA ESP,[ESP]
00488040  8a 01                    MOV AL,byte ptr [ECX]
00488042  41                       INC ECX
00488043  88 02                    MOV byte ptr [EDX],AL
00488045  42                       INC EDX
00488046  84 c0                    TEST AL,AL
00488048  75 f6                    JNZ 0x00488040
0048804a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048804e  55                       PUSH EBP
0048804f  8b cb                    MOV ECX,EBX
00488051  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00488054  e8 d7 fb ff ff           CALL 0x00487c30
00488059  55                       PUSH EBP
0048805a  8b cb                    MOV ECX,EBX
0048805c  e8 7f fc ff ff           CALL 0x00487ce0
00488061  5e                       POP ESI
00488062  5d                       POP EBP
00488063  5b                       POP EBX
00488064  c2 0c 00                 RET 0xc
