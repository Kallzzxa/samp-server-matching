; FUN_0049b240 @ 0x0049b240, 122 bytes
0049b240  55                       PUSH EBP
0049b241  8b ec                    MOV EBP,ESP
0049b243  83 ec 3c                 SUB ESP,0x3c
0049b246  81 7d 10 c7 00 00 00     CMP dword ptr [EBP + 0x10],0xc7
0049b24d  53                       PUSH EBX
0049b24e  c7 45 f8 c8 00 00 00     MOV dword ptr [EBP + -0x8],0xc8
0049b255  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
0049b258  72 20                    JC 0x0049b27a
0049b25a  68 59 01 00 00           PUSH 0x159
0049b25f  68 58 02 4c 00           PUSH 0x4c0258
0049b264  8d 4d c4                 LEA ECX,[EBP + -0x3c]
0049b267  e8 f4 fd ff ff           CALL 0x0049b060
0049b26c  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049b271  8d 45 c4                 LEA EAX,[EBP + -0x3c]
0049b274  50                       PUSH EAX
0049b275  e8 86 70 00 00           CALL 0x004a2300
0049b27a  50                       PUSH EAX
0049b27b  53                       PUSH EBX
0049b27c  51                       PUSH ECX
0049b27d  52                       PUSH EDX
0049b27e  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
0049b281  2b 4d 10                 SUB ECX,dword ptr [EBP + 0x10]
0049b284  8b 5d fc                 MOV EBX,dword ptr [EBP + -0x4]
0049b287  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
0049b28a  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0049b28d  01 04 93                 ADD dword ptr [EBX + EDX*0x4],EAX
0049b290  42                       INC EDX
0049b291  49                       DEC ECX
0049b292  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0049b295  11 04 93                 ADC dword ptr [EBX + EDX*0x4],EAX
0049b298  73 09                    JNC 0x0049b2a3
0049b29a  b8 00 00 00 00           MOV EAX,0x0
0049b29f  42                       INC EDX
0049b2a0  49                       DEC ECX
0049b2a1  75 f2                    JNZ 0x0049b295
0049b2a3  0f 92 c0                 SETC AL
0049b2a6  0f b6 d0                 MOVZX EDX,AL
0049b2a9  89 55 f4                 MOV dword ptr [EBP + -0xc],EDX
0049b2ac  5a                       POP EDX
0049b2ad  59                       POP ECX
0049b2ae  5b                       POP EBX
0049b2af  58                       POP EAX
0049b2b0  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0049b2b3  5b                       POP EBX
0049b2b4  8b e5                    MOV ESP,EBP
0049b2b6  5d                       POP EBP
0049b2b7  c2 0c 00                 RET 0xc
