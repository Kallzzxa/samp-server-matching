; FUN_0044dd20 @ 0x0044dd20, 218 bytes
0044dd20  51                       PUSH ECX
0044dd21  56                       PUSH ESI
0044dd22  57                       PUSH EDI
0044dd23  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0044dd27  57                       PUSH EDI
0044dd28  8b f1                    MOV ESI,ECX
0044dd2a  e8 01 ff ff ff           CALL 0x0044dc30
0044dd2f  85 ff                    TEST EDI,EDI
0044dd31  0f 8e bd 00 00 00        JLE 0x0044ddf4
0044dd37  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044dd3b  53                       PUSH EBX
0044dd3c  8d 64 24 00              LEA ESP,[ESP]
0044dd40  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0044dd43  8b 10                    MOV EDX,dword ptr [EAX]
0044dd45  4f                       DEC EDI
0044dd46  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0044dd4a  8d 79 01                 LEA EDI,[ECX + 0x1]
0044dd4d  3b fa                    CMP EDI,EDX
0044dd4f  0f 8f 9e 00 00 00        JG 0x0044ddf3
0044dd55  8b 16                    MOV EDX,dword ptr [ESI]
0044dd57  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
0044dd5a  83 e2 07                 AND EDX,0x7
0044dd5d  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
0044dd61  8b d1                    MOV EDX,ECX
0044dd63  75 3e                    JNZ 0x0044dda3
0044dd65  c1 fa 03                 SAR EDX,0x3
0044dd68  81 e1 07 00 00 80        AND ECX,0x80000007
0044dd6e  79 05                    JNS 0x0044dd75
0044dd70  49                       DEC ECX
0044dd71  83 c9 f8                 OR ECX,0xfffffff8
0044dd74  41                       INC ECX
0044dd75  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0044dd79  b8 80 00 00 00           MOV EAX,0x80
0044dd7e  d3 f8                    SAR EAX,CL
0044dd80  84 04 1a                 TEST byte ptr [EDX + EBX*0x1],AL
0044dd83  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044dd87  89 78 08                 MOV dword ptr [EAX + 0x8],EDI
0044dd8a  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0044dd8d  8b 0e                    MOV ECX,dword ptr [ESI]
0044dd8f  74 09                    JZ 0x0044dd9a
0044dd91  c1 f9 03                 SAR ECX,0x3
0044dd94  c6 04 11 80              MOV byte ptr [ECX + EDX*0x1],0x80
0044dd98  eb 48                    JMP 0x0044dde2
0044dd9a  c1 f9 03                 SAR ECX,0x3
0044dd9d  c6 04 11 00              MOV byte ptr [ECX + EDX*0x1],0x0
0044dda1  eb 3f                    JMP 0x0044dde2
0044dda3  c1 fa 03                 SAR EDX,0x3
0044dda6  81 e1 07 00 00 80        AND ECX,0x80000007
0044ddac  79 05                    JNS 0x0044ddb3
0044ddae  49                       DEC ECX
0044ddaf  83 c9 f8                 OR ECX,0xfffffff8
0044ddb2  41                       INC ECX
0044ddb3  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0044ddb7  b8 80 00 00 00           MOV EAX,0x80
0044ddbc  d3 f8                    SAR EAX,CL
0044ddbe  84 04 1a                 TEST byte ptr [EDX + EBX*0x1],AL
0044ddc1  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044ddc5  89 78 08                 MOV dword ptr [EAX + 0x8],EDI
0044ddc8  74 18                    JZ 0x0044dde2
0044ddca  8b 0e                    MOV ECX,dword ptr [ESI]
0044ddcc  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0044ddcf  c1 f9 03                 SAR ECX,0x3
0044ddd2  8d 3c 11                 LEA EDI,[ECX + EDX*0x1]
0044ddd5  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0044ddd9  ba 80 00 00 00           MOV EDX,0x80
0044ddde  d3 fa                    SAR EDX,CL
0044dde0  08 17                    OR byte ptr [EDI],DL
0044dde2  8b 16                    MOV EDX,dword ptr [ESI]
0044dde4  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0044dde8  42                       INC EDX
0044dde9  85 ff                    TEST EDI,EDI
0044ddeb  89 16                    MOV dword ptr [ESI],EDX
0044dded  0f 8f 4d ff ff ff        JG 0x0044dd40
0044ddf3  5b                       POP EBX
0044ddf4  5f                       POP EDI
0044ddf5  5e                       POP ESI
0044ddf6  59                       POP ECX
0044ddf7  c2 08 00                 RET 0x8
