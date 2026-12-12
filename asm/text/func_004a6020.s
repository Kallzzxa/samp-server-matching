; __getstream @ 0x004a6020, 278 bytes
004a6020  6a 10                    PUSH 0x10
004a6022  68 60 0a 4c 00           PUSH 0x4c0a60
004a6027  e8 74 da ff ff           CALL 0x004a3aa0
004a602c  33 db                    XOR EBX,EBX
004a602e  33 ff                    XOR EDI,EDI
004a6030  89 7d e4                 MOV dword ptr [EBP + -0x1c],EDI
004a6033  6a 01                    PUSH 0x1
004a6035  e8 35 da ff ff           CALL 0x004a3a6f
004a603a  59                       POP ECX
004a603b  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004a603e  33 f6                    XOR ESI,ESI
004a6040  89 75 e0                 MOV dword ptr [EBP + -0x20],ESI
004a6043  3b 35 60 da 51 00        CMP ESI,dword ptr [0x0051da60]
004a6049  0f 8d c0 00 00 00        JGE 0x004a610f
004a604f  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
004a6054  8b 04 b0                 MOV EAX,dword ptr [EAX + ESI*0x4]
004a6057  3b c3                    CMP EAX,EBX
004a6059  74 50                    JZ 0x004a60ab
004a605b  f6 40 0c 83              TEST byte ptr [EAX + 0xc],0x83
004a605f  75 43                    JNZ 0x004a60a4
004a6061  83 fe 02                 CMP ESI,0x2
004a6064  7e 17                    JLE 0x004a607d
004a6066  83 fe 14                 CMP ESI,0x14
004a6069  7d 12                    JGE 0x004a607d
004a606b  8d 46 10                 LEA EAX,[ESI + 0x10]
004a606e  50                       PUSH EAX
004a606f  e8 5b d9 ff ff           CALL 0x004a39cf
004a6074  59                       POP ECX
004a6075  85 c0                    TEST EAX,EAX
004a6077  0f 84 92 00 00 00        JZ 0x004a610f
004a607d  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
004a6082  ff 34 b0                 PUSH dword ptr [EAX + ESI*0x4]
004a6085  56                       PUSH ESI
004a6086  e8 ee 93 ff ff           CALL 0x0049f479
004a608b  59                       POP ECX
004a608c  59                       POP ECX
004a608d  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
004a6092  8b 04 b0                 MOV EAX,dword ptr [EAX + ESI*0x4]
004a6095  f6 40 0c 83              TEST byte ptr [EAX + 0xc],0x83
004a6099  74 0c                    JZ 0x004a60a7
004a609b  50                       PUSH EAX
004a609c  56                       PUSH ESI
004a609d  e8 29 94 ff ff           CALL 0x0049f4cb
004a60a2  59                       POP ECX
004a60a3  59                       POP ECX
004a60a4  46                       INC ESI
004a60a5  eb 99                    JMP 0x004a6040
004a60a7  8b f8                    MOV EDI,EAX
004a60a9  eb 61                    JMP 0x004a610c
004a60ab  c1 e6 02                 SHL ESI,0x2
004a60ae  6a 38                    PUSH 0x38
004a60b0  e8 9f 95 ff ff           CALL 0x0049f654
004a60b5  59                       POP ECX
004a60b6  8b 0d 54 ca 51 00        MOV ECX,dword ptr [0x0051ca54]
004a60bc  89 04 0e                 MOV dword ptr [ESI + ECX*0x1],EAX
004a60bf  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
004a60c4  8b 04 06                 MOV EAX,dword ptr [ESI + EAX*0x1]
004a60c7  3b c3                    CMP EAX,EBX
004a60c9  74 44                    JZ 0x004a610f
004a60cb  68 a0 0f 00 00           PUSH 0xfa0
004a60d0  83 c0 20                 ADD EAX,0x20
004a60d3  50                       PUSH EAX
004a60d4  e8 15 64 00 00           CALL 0x004ac4ee
004a60d9  59                       POP ECX
004a60da  59                       POP ECX
004a60db  85 c0                    TEST EAX,EAX
004a60dd  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
004a60e2  75 13                    JNZ 0x004a60f7
004a60e4  ff 34 06                 PUSH dword ptr [ESI + EAX*0x1]
004a60e7  e8 7a 95 ff ff           CALL 0x0049f666
004a60ec  59                       POP ECX
004a60ed  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
004a60f2  89 1c 06                 MOV dword ptr [ESI + EAX*0x1],EBX
004a60f5  eb 18                    JMP 0x004a610f
004a60f7  8b 04 06                 MOV EAX,dword ptr [ESI + EAX*0x1]
004a60fa  83 c0 20                 ADD EAX,0x20
004a60fd  50                       PUSH EAX
004a60fe  ff 15 48 20 4b 00        CALL dword ptr [0x004b2048]
004a6104  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
004a6109  8b 3c 06                 MOV EDI,dword ptr [ESI + EAX*0x1]
004a610c  89 7d e4                 MOV dword ptr [EBP + -0x1c],EDI
004a610f  3b fb                    CMP EDI,EBX
004a6111  74 12                    JZ 0x004a6125
004a6113  89 5f 04                 MOV dword ptr [EDI + 0x4],EBX
004a6116  89 5f 0c                 MOV dword ptr [EDI + 0xc],EBX
004a6119  89 5f 08                 MOV dword ptr [EDI + 0x8],EBX
004a611c  89 1f                    MOV dword ptr [EDI],EBX
004a611e  89 5f 1c                 MOV dword ptr [EDI + 0x1c],EBX
004a6121  83 4f 10 ff              OR dword ptr [EDI + 0x10],0xffffffff
004a6125  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a6129  e8 0b 00 00 00           CALL 0x004a6139
004a612e  8b c7                    MOV EAX,EDI
004a6130  e8 a6 d9 ff ff           CALL 0x004a3adb
004a6135  c3                       RET
