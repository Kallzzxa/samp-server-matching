; _realloc @ 0x004a1035, 412 bytes
004a1035  6a 14                    PUSH 0x14
004a1037  68 18 05 4c 00           PUSH 0x4c0518
004a103c  e8 5f 2a 00 00           CALL 0x004a3aa0
004a1041  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004a1044  33 db                    XOR EBX,EBX
004a1046  3b fb                    CMP EDI,EBX
004a1048  75 0e                    JNZ 0x004a1058
004a104a  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a104d  e8 02 e6 ff ff           CALL 0x0049f654
004a1052  59                       POP ECX
004a1053  e9 84 01 00 00           JMP 0x004a11dc
004a1058  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a105b  3b f3                    CMP ESI,EBX
004a105d  75 0c                    JNZ 0x004a106b
004a105f  57                       PUSH EDI
004a1060  e8 01 e6 ff ff           CALL 0x0049f666
004a1065  59                       POP ECX
004a1066  e9 6f 01 00 00           JMP 0x004a11da
004a106b  83 3d 34 c9 51 00 03     CMP dword ptr [0x0051c934],0x3
004a1072  0f 85 2e 01 00 00        JNZ 0x004a11a6
004a1078  89 5d e4                 MOV dword ptr [EBP + -0x1c],EBX
004a107b  83 fe e0                 CMP ESI,-0x20
004a107e  0f 87 f1 00 00 00        JA 0x004a1175
004a1084  6a 04                    PUSH 0x4
004a1086  e8 e4 29 00 00           CALL 0x004a3a6f
004a108b  59                       POP ECX
004a108c  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004a108f  57                       PUSH EDI
004a1090  e8 e6 37 00 00           CALL 0x004a487b
004a1095  59                       POP ECX
004a1096  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a1099  3b c3                    CMP EAX,EBX
004a109b  0f 84 a4 00 00 00        JZ 0x004a1145
004a10a1  3b 35 20 c9 51 00        CMP ESI,dword ptr [0x0051c920]
004a10a7  77 4c                    JA 0x004a10f5
004a10a9  56                       PUSH ESI
004a10aa  57                       PUSH EDI
004a10ab  50                       PUSH EAX
004a10ac  e8 ca 3c 00 00           CALL 0x004a4d7b
004a10b1  83 c4 0c                 ADD ESP,0xc
004a10b4  85 c0                    TEST EAX,EAX
004a10b6  74 05                    JZ 0x004a10bd
004a10b8  89 7d e4                 MOV dword ptr [EBP + -0x1c],EDI
004a10bb  eb 38                    JMP 0x004a10f5
004a10bd  56                       PUSH ESI
004a10be  e8 97 3f 00 00           CALL 0x004a505a
004a10c3  59                       POP ECX
004a10c4  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a10c7  3b c3                    CMP EAX,EBX
004a10c9  74 2a                    JZ 0x004a10f5
004a10cb  8b 47 fc                 MOV EAX,dword ptr [EDI + -0x4]
004a10ce  48                       DEC EAX
004a10cf  89 45 dc                 MOV dword ptr [EBP + -0x24],EAX
004a10d2  3b c6                    CMP EAX,ESI
004a10d4  72 02                    JC 0x004a10d8
004a10d6  8b c6                    MOV EAX,ESI
004a10d8  50                       PUSH EAX
004a10d9  57                       PUSH EDI
004a10da  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
004a10dd  e8 3e 52 00 00           CALL 0x004a6320
004a10e2  57                       PUSH EDI
004a10e3  e8 93 37 00 00           CALL 0x004a487b
004a10e8  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a10eb  57                       PUSH EDI
004a10ec  50                       PUSH EAX
004a10ed  e8 b4 37 00 00           CALL 0x004a48a6
004a10f2  83 c4 18                 ADD ESP,0x18
004a10f5  39 5d e4                 CMP dword ptr [EBP + -0x1c],EBX
004a10f8  75 4b                    JNZ 0x004a1145
004a10fa  3b f3                    CMP ESI,EBX
004a10fc  75 06                    JNZ 0x004a1104
004a10fe  33 f6                    XOR ESI,ESI
004a1100  46                       INC ESI
004a1101  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004a1104  83 c6 0f                 ADD ESI,0xf
004a1107  83 e6 f0                 AND ESI,0xfffffff0
004a110a  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004a110d  56                       PUSH ESI
004a110e  53                       PUSH EBX
004a110f  ff 35 30 c9 51 00        PUSH dword ptr [0x0051c930]
004a1115  ff 15 a8 21 4b 00        CALL dword ptr [0x004b21a8]
004a111b  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a111e  3b c3                    CMP EAX,EBX
004a1120  74 23                    JZ 0x004a1145
004a1122  8b 47 fc                 MOV EAX,dword ptr [EDI + -0x4]
004a1125  48                       DEC EAX
004a1126  89 45 dc                 MOV dword ptr [EBP + -0x24],EAX
004a1129  3b c6                    CMP EAX,ESI
004a112b  72 02                    JC 0x004a112f
004a112d  8b c6                    MOV EAX,ESI
004a112f  50                       PUSH EAX
004a1130  57                       PUSH EDI
004a1131  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
004a1134  e8 e7 51 00 00           CALL 0x004a6320
004a1139  57                       PUSH EDI
004a113a  ff 75 e0                 PUSH dword ptr [EBP + -0x20]
004a113d  e8 64 37 00 00           CALL 0x004a48a6
004a1142  83 c4 14                 ADD ESP,0x14
004a1145  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a1149  e8 4f 00 00 00           CALL 0x004a119d
004a114e  39 5d e0                 CMP dword ptr [EBP + -0x20],EBX
004a1151  75 22                    JNZ 0x004a1175
004a1153  3b f3                    CMP ESI,EBX
004a1155  75 03                    JNZ 0x004a115a
004a1157  33 f6                    XOR ESI,ESI
004a1159  46                       INC ESI
004a115a  83 c6 0f                 ADD ESI,0xf
004a115d  83 e6 f0                 AND ESI,0xfffffff0
004a1160  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004a1163  56                       PUSH ESI
004a1164  57                       PUSH EDI
004a1165  53                       PUSH EBX
004a1166  ff 35 30 c9 51 00        PUSH dword ptr [0x0051c930]
004a116c  ff 15 b0 21 4b 00        CALL dword ptr [0x004b21b0]
004a1172  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a1175  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a1178  3b c3                    CMP EAX,EBX
004a117a  75 60                    JNZ 0x004a11dc
004a117c  39 1d 9c c3 51 00        CMP dword ptr [0x0051c39c],EBX
004a1182  74 58                    JZ 0x004a11dc
004a1184  56                       PUSH ESI
004a1185  e8 cc 41 00 00           CALL 0x004a5356
004a118a  59                       POP ECX
004a118b  85 c0                    TEST EAX,EAX
004a118d  0f 85 e5 fe ff ff        JNZ 0x004a1078
004a1193  eb 45                    JMP 0x004a11da
004a11a6  33 c0                    XOR EAX,EAX
004a11a8  83 fe e0                 CMP ESI,-0x20
004a11ab  77 16                    JA 0x004a11c3
004a11ad  3b f3                    CMP ESI,EBX
004a11af  75 03                    JNZ 0x004a11b4
004a11b1  33 f6                    XOR ESI,ESI
004a11b3  46                       INC ESI
004a11b4  56                       PUSH ESI
004a11b5  57                       PUSH EDI
004a11b6  53                       PUSH EBX
004a11b7  ff 35 30 c9 51 00        PUSH dword ptr [0x0051c930]
004a11bd  ff 15 b0 21 4b 00        CALL dword ptr [0x004b21b0]
004a11c3  3b c3                    CMP EAX,EBX
004a11c5  75 15                    JNZ 0x004a11dc
004a11c7  39 1d 9c c3 51 00        CMP dword ptr [0x0051c39c],EBX
004a11cd  74 0d                    JZ 0x004a11dc
004a11cf  56                       PUSH ESI
004a11d0  e8 81 41 00 00           CALL 0x004a5356
004a11d5  59                       POP ECX
004a11d6  85 c0                    TEST EAX,EAX
004a11d8  75 cc                    JNZ 0x004a11a6
004a11da  33 c0                    XOR EAX,EAX
004a11dc  e8 fa 28 00 00           CALL 0x004a3adb
004a11e1  c3                       RET
