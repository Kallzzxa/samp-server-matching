; FUN_0049b3c0 @ 0x0049b3c0, 119 bytes
0049b3c0  55                       PUSH EBP
0049b3c1  8b ec                    MOV EBP,ESP
0049b3c3  83 ec 3c                 SUB ESP,0x3c
0049b3c6  83 7d 10 07              CMP dword ptr [EBP + 0x10],0x7
0049b3ca  53                       PUSH EBX
0049b3cb  c7 45 f8 08 00 00 00     MOV dword ptr [EBP + -0x8],0x8
0049b3d2  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
0049b3d5  72 20                    JC 0x0049b3f7
0049b3d7  68 59 01 00 00           PUSH 0x159
0049b3dc  68 58 02 4c 00           PUSH 0x4c0258
0049b3e1  8d 4d c4                 LEA ECX,[EBP + -0x3c]
0049b3e4  e8 77 fc ff ff           CALL 0x0049b060
0049b3e9  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049b3ee  8d 45 c4                 LEA EAX,[EBP + -0x3c]
0049b3f1  50                       PUSH EAX
0049b3f2  e8 09 6f 00 00           CALL 0x004a2300
0049b3f7  50                       PUSH EAX
0049b3f8  53                       PUSH EBX
0049b3f9  51                       PUSH ECX
0049b3fa  52                       PUSH EDX
0049b3fb  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
0049b3fe  2b 4d 10                 SUB ECX,dword ptr [EBP + 0x10]
0049b401  8b 5d fc                 MOV EBX,dword ptr [EBP + -0x4]
0049b404  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
0049b407  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0049b40a  01 04 93                 ADD dword ptr [EBX + EDX*0x4],EAX
0049b40d  42                       INC EDX
0049b40e  49                       DEC ECX
0049b40f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0049b412  11 04 93                 ADC dword ptr [EBX + EDX*0x4],EAX
0049b415  73 09                    JNC 0x0049b420
0049b417  b8 00 00 00 00           MOV EAX,0x0
0049b41c  42                       INC EDX
0049b41d  49                       DEC ECX
0049b41e  75 f2                    JNZ 0x0049b412
0049b420  0f 92 c0                 SETC AL
0049b423  0f b6 d0                 MOVZX EDX,AL
0049b426  89 55 f4                 MOV dword ptr [EBP + -0xc],EDX
0049b429  5a                       POP EDX
0049b42a  59                       POP ECX
0049b42b  5b                       POP EBX
0049b42c  58                       POP EAX
0049b42d  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0049b430  5b                       POP EBX
0049b431  8b e5                    MOV ESP,EBP
0049b433  5d                       POP EBP
0049b434  c2 0c 00                 RET 0xc
