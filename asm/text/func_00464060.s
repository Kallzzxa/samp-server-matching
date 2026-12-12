; FUN_00464060 @ 0x00464060, 130 bytes
00464060  53                       PUSH EBX
00464061  55                       PUSH EBP
00464062  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00464066  66 81 fd 00 04           CMP BP,0x400
0046406b  8b d9                    MOV EBX,ECX
0046406d  73 6e                    JNC 0x004640dd
0046406f  0f b7 c5                 MOVZX EAX,BP
00464072  83 3c 83 00              CMP dword ptr [EBX + EAX*0x4],0x0
00464076  74 65                    JZ 0x004640dd
00464078  6b c0 21                 IMUL EAX,EAX,0x21
0046407b  56                       PUSH ESI
0046407c  8d 34 18                 LEA ESI,[EAX + EBX*0x1]
0046407f  8b 86 00 10 00 00        MOV EAX,dword ptr [ESI + 0x1000]
00464085  85 c0                    TEST EAX,EAX
00464087  74 09                    JZ 0x00464092
00464089  50                       PUSH EAX
0046408a  e8 d7 b5 03 00           CALL 0x0049f666
0046408f  83 c4 04                 ADD ESP,0x4
00464092  57                       PUSH EDI
00464093  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00464097  8b c7                    MOV EAX,EDI
00464099  8d 50 01                 LEA EDX,[EAX + 0x1]
0046409c  8d 64 24 00              LEA ESP,[ESP]
004640a0  8a 08                    MOV CL,byte ptr [EAX]
004640a2  40                       INC EAX
004640a3  84 c9                    TEST CL,CL
004640a5  75 f9                    JNZ 0x004640a0
004640a7  2b c2                    SUB EAX,EDX
004640a9  40                       INC EAX
004640aa  50                       PUSH EAX
004640ab  6a 01                    PUSH 0x1
004640ad  e8 ca de 03 00           CALL 0x004a1f7c
004640b2  83 c4 08                 ADD ESP,0x8
004640b5  8b cf                    MOV ECX,EDI
004640b7  89 86 00 10 00 00        MOV dword ptr [ESI + 0x1000],EAX
004640bd  8b d0                    MOV EDX,EAX
004640bf  5f                       POP EDI
004640c0  8a 01                    MOV AL,byte ptr [ECX]
004640c2  41                       INC ECX
004640c3  88 02                    MOV byte ptr [EDX],AL
004640c5  42                       INC EDX
004640c6  84 c0                    TEST AL,AL
004640c8  75 f6                    JNZ 0x004640c0
004640ca  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004640ce  55                       PUSH EBP
004640cf  8b cb                    MOV ECX,EBX
004640d1  89 86 04 10 00 00        MOV dword ptr [ESI + 0x1004],EAX
004640d7  e8 14 ff ff ff           CALL 0x00463ff0
004640dc  5e                       POP ESI
004640dd  5d                       POP EBP
004640de  5b                       POP EBX
004640df  c2 0c 00                 RET 0xc
