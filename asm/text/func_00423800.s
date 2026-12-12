; FUN_00423800 @ 0x00423800, 70 bytes
00423800  56                       PUSH ESI
00423801  8b b1 ac 00 00 00        MOV ESI,dword ptr [ECX + 0xac]
00423807  33 c0                    XOR EAX,EAX
00423809  85 f6                    TEST ESI,ESI
0042380b  74 37                    JZ 0x00423844
0042380d  8a 41 08                 MOV AL,byte ptr [ECX + 0x8]
00423810  84 c0                    TEST AL,AL
00423812  8b 91 a0 00 00 00        MOV EDX,dword ptr [ECX + 0xa0]
00423818  74 15                    JZ 0x0042382f
0042381a  8b 89 84 00 00 00        MOV ECX,dword ptr [ECX + 0x84]
00423820  52                       PUSH EDX
00423821  33 c0                    XOR EAX,EAX
00423823  51                       PUSH ECX
00423824  50                       PUSH EAX
00423825  e8 06 b9 ff ff           CALL 0x0041f130
0042382a  83 c4 0c                 ADD ESP,0xc
0042382d  5e                       POP ESI
0042382e  c3                       RET
0042382f  0f b6 41 0a              MOVZX EAX,byte ptr [ECX + 0xa]
00423833  8b 89 84 00 00 00        MOV ECX,dword ptr [ECX + 0x84]
00423839  52                       PUSH EDX
0042383a  51                       PUSH ECX
0042383b  50                       PUSH EAX
0042383c  e8 ef b8 ff ff           CALL 0x0041f130
00423841  83 c4 0c                 ADD ESP,0xc
00423844  5e                       POP ESI
00423845  c3                       RET
