; FUN_00426390 @ 0x00426390, 231 bytes
00426390  51                       PUSH ECX
00426391  8b 4e 64                 MOV ECX,dword ptr [ESI + 0x64]
00426394  33 c0                    XOR EAX,EAX
00426396  3b d1                    CMP EDX,ECX
00426398  89 04 24                 MOV dword ptr [ESP],EAX
0042639b  0f 8d d4 00 00 00        JGE 0x00426475
004263a1  53                       PUSH EBX
004263a2  55                       PUSH EBP
004263a3  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004263a7  33 db                    XOR EBX,EBX
004263a9  83 fd 01                 CMP EBP,0x1
004263ac  0f 95 c3                 SETNZ BL
004263af  57                       PUSH EDI
004263b0  03 da                    ADD EBX,EDX
004263b2  8b fb                    MOV EDI,EBX
004263b4  3b f9                    CMP EDI,ECX
004263b6  8b ef                    MOV EBP,EDI
004263b8  7d 25                    JGE 0x004263df
004263ba  8d 1c 7f                 LEA EBX,[EDI + EDI*0x2]
004263bd  c1 e3 04                 SHL EBX,0x4
004263c0  8b 46 60                 MOV EAX,dword ptr [ESI + 0x60]
004263c3  8b 4c 03 10              MOV ECX,dword ptr [EBX + EAX*0x1 + 0x10]
004263c7  51                       PUSH ECX
004263c8  e8 33 3c fe ff           CALL 0x0040a000
004263cd  8b 46 64                 MOV EAX,dword ptr [ESI + 0x64]
004263d0  83 c4 04                 ADD ESP,0x4
004263d3  45                       INC EBP
004263d4  83 c3 30                 ADD EBX,0x30
004263d7  3b e8                    CMP EBP,EAX
004263d9  7c e5                    JL 0x004263c0
004263db  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004263df  83 7c 24 14 01           CMP dword ptr [ESP + 0x14],0x1
004263e4  89 7e 64                 MOV dword ptr [ESI + 0x64],EDI
004263e7  75 3d                    JNZ 0x00426426
004263e9  85 ff                    TEST EDI,EDI
004263eb  0f 85 81 00 00 00        JNZ 0x00426472
004263f1  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
004263f4  83 39 00                 CMP dword ptr [ECX],0x0
004263f7  74 79                    JZ 0x00426472
004263f9  e8 a2 7e fe ff           CALL 0x0040e2a0
004263fe  85 c0                    TEST EAX,EAX
00426400  74 14                    JZ 0x00426416
00426402  57                       PUSH EDI
00426403  57                       PUSH EDI
00426404  8b c1                    MOV EAX,ECX
00426406  e8 05 17 fe ff           CALL 0x00407b10
0042640b  83 c4 08                 ADD ESP,0x8
0042640e  89 7e 30                 MOV dword ptr [ESI + 0x30],EDI
00426411  5f                       POP EDI
00426412  5d                       POP EBP
00426413  5b                       POP EBX
00426414  59                       POP ECX
00426415  c3                       RET
00426416  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0042641a  5f                       POP EDI
0042641b  5d                       POP EBP
0042641c  c7 46 30 00 00 00 00     MOV dword ptr [ESI + 0x30],0x0
00426423  5b                       POP EBX
00426424  59                       POP ECX
00426425  c3                       RET
00426426  8b ce                    MOV ECX,ESI
00426428  e8 73 50 fe ff           CALL 0x0040b4a0
0042642d  85 c0                    TEST EAX,EAX
0042642f  75 08                    JNZ 0x00426439
00426431  8b 56 3c                 MOV EDX,dword ptr [ESI + 0x3c]
00426434  83 3a 00                 CMP dword ptr [EDX],0x0
00426437  74 35                    JZ 0x0042646e
00426439  85 ff                    TEST EDI,EDI
0042643b  75 13                    JNZ 0x00426450
0042643d  5f                       POP EDI
0042643e  5d                       POP EBP
0042643f  33 c0                    XOR EAX,EAX
00426441  5b                       POP EBX
00426442  83 c4 04                 ADD ESP,0x4
00426445  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00426449  8b c6                    MOV EAX,ESI
0042644b  e9 40 f4 ff ff           JMP 0x00425890
00426450  8b 4e 60                 MOV ECX,dword ptr [ESI + 0x60]
00426453  8d 04 7f                 LEA EAX,[EDI + EDI*0x2]
00426456  5f                       POP EDI
00426457  c1 e0 04                 SHL EAX,0x4
0042645a  5d                       POP EBP
0042645b  8d 44 01 d0              LEA EAX,[ECX + EAX*0x1 + -0x30]
0042645f  5b                       POP EBX
00426460  83 c4 04                 ADD ESP,0x4
00426463  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00426467  8b c6                    MOV EAX,ESI
00426469  e9 22 f4 ff ff           JMP 0x00425890
0042646e  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00426472  5f                       POP EDI
00426473  5d                       POP EBP
00426474  5b                       POP EBX
00426475  59                       POP ECX
00426476  c3                       RET
