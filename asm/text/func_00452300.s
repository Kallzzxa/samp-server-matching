; FUN_00452300 @ 0x00452300, 152 bytes
00452300  53                       PUSH EBX
00452301  8b d9                    MOV EBX,ECX
00452303  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00452306  85 c0                    TEST EAX,EAX
00452308  75 0d                    JNZ 0x00452317
0045230a  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0045230e  c6 00 00                 MOV byte ptr [EAX],0x0
00452311  33 c0                    XOR EAX,EAX
00452313  5b                       POP EBX
00452314  c2 08 00                 RET 0x8
00452317  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045231a  55                       PUSH EBP
0045231b  8d 68 ff                 LEA EBP,[EAX + -0x1]
0045231e  99                       CDQ
0045231f  56                       PUSH ESI
00452320  2b c2                    SUB EAX,EDX
00452322  8b 13                    MOV EDX,dword ptr [EBX]
00452324  8b f0                    MOV ESI,EAX
00452326  d1 fe                    SAR ESI,0x1
00452328  8d 0c 76                 LEA ECX,[ESI + ESI*0x2]
0045232b  57                       PUSH EDI
0045232c  8d 04 8a                 LEA EAX,[EDX + ECX*0x4]
0045232f  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00452333  50                       PUSH EAX
00452334  51                       PUSH ECX
00452335  33 ff                    XOR EDI,EDI
00452337  e8 e4 d9 ff ff           CALL 0x0044fd20
0045233c  83 c4 08                 ADD ESP,0x8
0045233f  85 c0                    TEST EAX,EAX
00452341  74 35                    JZ 0x00452378
00452343  7d 05                    JGE 0x0045234a
00452345  8d 6e ff                 LEA EBP,[ESI + -0x1]
00452348  eb 03                    JMP 0x0045234d
0045234a  8d 7e 01                 LEA EDI,[ESI + 0x1]
0045234d  8b c5                    MOV EAX,EBP
0045234f  2b c7                    SUB EAX,EDI
00452351  99                       CDQ
00452352  2b c2                    SUB EAX,EDX
00452354  8b f0                    MOV ESI,EAX
00452356  d1 fe                    SAR ESI,0x1
00452358  03 f7                    ADD ESI,EDI
0045235a  3b fd                    CMP EDI,EBP
0045235c  7f 2a                    JG 0x00452388
0045235e  8b 03                    MOV EAX,dword ptr [EBX]
00452360  8d 14 76                 LEA EDX,[ESI + ESI*0x2]
00452363  8d 0c 90                 LEA ECX,[EAX + EDX*0x4]
00452366  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045236a  51                       PUSH ECX
0045236b  52                       PUSH EDX
0045236c  e8 af d9 ff ff           CALL 0x0044fd20
00452371  83 c4 08                 ADD ESP,0x8
00452374  85 c0                    TEST EAX,EAX
00452376  75 cb                    JNZ 0x00452343
00452378  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045237c  5f                       POP EDI
0045237d  c6 00 01                 MOV byte ptr [EAX],0x1
00452380  8b c6                    MOV EAX,ESI
00452382  5e                       POP ESI
00452383  5d                       POP EBP
00452384  5b                       POP EBX
00452385  c2 08 00                 RET 0x8
00452388  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045238c  8b c7                    MOV EAX,EDI
0045238e  5f                       POP EDI
0045238f  5e                       POP ESI
00452390  5d                       POP EBP
00452391  c6 01 00                 MOV byte ptr [ECX],0x0
00452394  5b                       POP EBX
00452395  c2 08 00                 RET 0x8
