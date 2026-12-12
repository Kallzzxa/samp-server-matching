; FUN_0049b440 @ 0x0049b440, 119 bytes
0049b440  55                       PUSH EBP
0049b441  8b ec                    MOV EBP,ESP
0049b443  83 ec 3c                 SUB ESP,0x3c
0049b446  83 7d 10 05              CMP dword ptr [EBP + 0x10],0x5
0049b44a  53                       PUSH EBX
0049b44b  c7 45 f8 06 00 00 00     MOV dword ptr [EBP + -0x8],0x6
0049b452  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
0049b455  72 20                    JC 0x0049b477
0049b457  68 59 01 00 00           PUSH 0x159
0049b45c  68 58 02 4c 00           PUSH 0x4c0258
0049b461  8d 4d c4                 LEA ECX,[EBP + -0x3c]
0049b464  e8 f7 fb ff ff           CALL 0x0049b060
0049b469  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049b46e  8d 45 c4                 LEA EAX,[EBP + -0x3c]
0049b471  50                       PUSH EAX
0049b472  e8 89 6e 00 00           CALL 0x004a2300
0049b477  50                       PUSH EAX
0049b478  53                       PUSH EBX
0049b479  51                       PUSH ECX
0049b47a  52                       PUSH EDX
0049b47b  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
0049b47e  2b 4d 10                 SUB ECX,dword ptr [EBP + 0x10]
0049b481  8b 5d fc                 MOV EBX,dword ptr [EBP + -0x4]
0049b484  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
0049b487  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0049b48a  01 04 93                 ADD dword ptr [EBX + EDX*0x4],EAX
0049b48d  42                       INC EDX
0049b48e  49                       DEC ECX
0049b48f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0049b492  11 04 93                 ADC dword ptr [EBX + EDX*0x4],EAX
0049b495  73 09                    JNC 0x0049b4a0
0049b497  b8 00 00 00 00           MOV EAX,0x0
0049b49c  42                       INC EDX
0049b49d  49                       DEC ECX
0049b49e  75 f2                    JNZ 0x0049b492
0049b4a0  0f 92 c0                 SETC AL
0049b4a3  0f b6 d0                 MOVZX EDX,AL
0049b4a6  89 55 f4                 MOV dword ptr [EBP + -0xc],EDX
0049b4a9  5a                       POP EDX
0049b4aa  59                       POP ECX
0049b4ab  5b                       POP EBX
0049b4ac  58                       POP EAX
0049b4ad  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0049b4b0  5b                       POP EBX
0049b4b1  8b e5                    MOV ESP,EBP
0049b4b3  5d                       POP EBP
0049b4b4  c2 0c 00                 RET 0xc
