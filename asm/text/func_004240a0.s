; FUN_004240a0 @ 0x004240a0, 281 bytes
004240a0  51                       PUSH ECX
004240a1  53                       PUSH EBX
004240a2  8b d8                    MOV EBX,EAX
004240a4  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004240a8  55                       PUSH EBP
004240a9  56                       PUSH ESI
004240aa  8b f1                    MOV ESI,ECX
004240ac  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004240af  8b 06                    MOV EAX,dword ptr [ESI]
004240b1  8d 1c 9b                 LEA EBX,[EBX + EBX*0x4]
004240b4  c1 e3 02                 SHL EBX,0x2
004240b7  57                       PUSH EDI
004240b8  8b 3c 0b                 MOV EDI,dword ptr [EBX + ECX*0x1]
004240bb  80 3f 98                 CMP byte ptr [EDI],0x98
004240be  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004240c2  74 5b                    JZ 0x0042411f
004240c4  80 3a 47                 CMP byte ptr [EDX],0x47
004240c7  74 56                    JZ 0x0042411f
004240c9  6a 00                    PUSH 0x0
004240cb  57                       PUSH EDI
004240cc  50                       PUSH EAX
004240cd  e8 3e c2 ff ff           CALL 0x00420310
004240d2  50                       PUSH EAX
004240d3  56                       PUSH ESI
004240d4  33 d2                    XOR EDX,EDX
004240d6  33 ff                    XOR EDI,EDI
004240d8  b8 18 00 00 00           MOV EAX,0x18
004240dd  e8 be 5f ff ff           CALL 0x0041a0a0
004240e2  8b e8                    MOV EBP,EAX
004240e4  83 c4 14                 ADD ESP,0x14
004240e7  85 ed                    TEST EBP,EBP
004240e9  0f 84 c4 00 00 00        JZ 0x004241b3
004240ef  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004240f3  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004240f6  66 39 7c 0b 10           CMP word ptr [EBX + ECX*0x1 + 0x10],DI
004240fb  75 15                    JNZ 0x00424112
004240fd  8b 8e dc 01 00 00        MOV ECX,dword ptr [ESI + 0x1dc]
00424103  41                       INC ECX
00424104  89 8e dc 01 00 00        MOV dword ptr [ESI + 0x1dc],ECX
0042410a  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0042410d  66 89 4c 13 10           MOV word ptr [EBX + EDX*0x1 + 0x10],CX
00424112  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00424115  0f b7 44 13 10           MOVZX EAX,word ptr [EBX + EDX*0x1 + 0x10]
0042411a  89 45 18                 MOV dword ptr [EBP + 0x18],EAX
0042411d  eb 55                    JMP 0x00424174
0042411f  f6 47 03 04              TEST byte ptr [EDI + 0x3],0x4
00424123  75 3d                    JNZ 0x00424162
00424125  8b 5f 04                 MOV EBX,dword ptr [EDI + 0x4]
00424128  85 db                    TEST EBX,EBX
0042412a  74 36                    JZ 0x00424162
0042412c  6a 00                    PUSH 0x0
0042412e  57                       PUSH EDI
0042412f  50                       PUSH EAX
00424130  c7 47 04 00 00 00 00     MOV dword ptr [EDI + 0x4],0x0
00424137  e8 d4 c1 ff ff           CALL 0x00420310
0042413c  8b e8                    MOV EBP,EAX
0042413e  83 c4 0c                 ADD ESP,0xc
00424141  85 ed                    TEST EBP,EBP
00424143  89 5f 04                 MOV dword ptr [EDI + 0x4],EBX
00424146  74 6b                    JZ 0x004241b3
00424148  8a 45 22                 MOV AL,byte ptr [EBP + 0x22]
0042414b  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042414f  0c 01                    OR AL,0x1
00424151  51                       PUSH ECX
00424152  88 45 22                 MOV byte ptr [EBP + 0x22],AL
00424155  e8 16 e9 fe ff           CALL 0x00412a70
0042415a  83 c4 04                 ADD ESP,0x4
0042415d  89 45 04                 MOV dword ptr [EBP + 0x4],EAX
00424160  eb 12                    JMP 0x00424174
00424162  6a 00                    PUSH 0x0
00424164  57                       PUSH EDI
00424165  50                       PUSH EAX
00424166  e8 a5 c1 ff ff           CALL 0x00420310
0042416b  8b e8                    MOV EBP,EAX
0042416d  83 c4 0c                 ADD ESP,0xc
00424170  85 ed                    TEST EBP,EBP
00424172  74 3f                    JZ 0x004241b3
00424174  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00424178  b8 00 01 00 00           MOV EAX,0x100
0042417d  66 85 47 02              TEST word ptr [EDI + 0x2],AX
00424181  74 0a                    JZ 0x0042418d
00424183  8b 57 14                 MOV EDX,dword ptr [EDI + 0x14]
00424186  66 09 45 02              OR word ptr [EBP + 0x2],AX
0042418a  89 55 14                 MOV dword ptr [EBP + 0x14],EDX
0042418d  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00424191  80 4f 03 40              OR byte ptr [EDI + 0x3],0x40
00424195  57                       PUSH EDI
00424196  50                       PUSH EAX
00424197  e8 34 17 ff ff           CALL 0x004158d0
0042419c  b9 0c 00 00 00           MOV ECX,0xc
004241a1  8b f5                    MOV ESI,EBP
004241a3  f3 a5                    MOVSD.REP ES:EDI,ESI
004241a5  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004241a9  55                       PUSH EBP
004241aa  51                       PUSH ECX
004241ab  e8 80 3f fe ff           CALL 0x00408130
004241b0  83 c4 10                 ADD ESP,0x10
004241b3  5f                       POP EDI
004241b4  5e                       POP ESI
004241b5  5d                       POP EBP
004241b6  5b                       POP EBX
004241b7  59                       POP ECX
004241b8  c3                       RET
