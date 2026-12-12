; FUN_00465870 @ 0x00465870, 79 bytes
00465870  56                       PUSH ESI
00465871  57                       PUSH EDI
00465872  33 f6                    XOR ESI,ESI
00465874  b8 02 00 00 00           MOV EAX,0x2
00465879  8d 91 04 40 01 00        LEA EDX,[ECX + 0x14004]
0046587f  90                       NOP
00465880  8b 7a fc                 MOV EDI,dword ptr [EDX + -0x4]
00465883  85 ff                    TEST EDI,EDI
00465885  74 03                    JZ 0x0046588a
00465887  8d 70 fe                 LEA ESI,[EAX + -0x2]
0046588a  83 3a 00                 CMP dword ptr [EDX],0x0
0046588d  74 03                    JZ 0x00465892
0046588f  8d 70 ff                 LEA ESI,[EAX + -0x1]
00465892  8b 7a 04                 MOV EDI,dword ptr [EDX + 0x4]
00465895  85 ff                    TEST EDI,EDI
00465897  74 02                    JZ 0x0046589b
00465899  8b f0                    MOV ESI,EAX
0046589b  8b 7a 08                 MOV EDI,dword ptr [EDX + 0x8]
0046589e  85 ff                    TEST EDI,EDI
004658a0  74 03                    JZ 0x004658a5
004658a2  8d 70 01                 LEA ESI,[EAX + 0x1]
004658a5  83 c0 04                 ADD EAX,0x4
004658a8  8d 78 fe                 LEA EDI,[EAX + -0x2]
004658ab  83 c2 10                 ADD EDX,0x10
004658ae  81 ff 00 10 00 00        CMP EDI,0x1000
004658b4  7c ca                    JL 0x00465880
004658b6  5f                       POP EDI
004658b7  89 b1 00 c0 01 00        MOV dword ptr [ECX + 0x1c000],ESI
004658bd  5e                       POP ESI
004658be  c3                       RET
