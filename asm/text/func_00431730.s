; FUN_00431730 @ 0x00431730, 831 bytes
00431730  83 ec 0c                 SUB ESP,0xc
00431733  53                       PUSH EBX
00431734  55                       PUSH EBP
00431735  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00431739  56                       PUSH ESI
0043173a  57                       PUSH EDI
0043173b  8b fd                    MOV EDI,EBP
0043173d  e8 de af fe ff           CALL 0x0041c720
00431742  8b f8                    MOV EDI,EAX
00431744  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
00431747  48                       DEC EAX
00431748  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043174c  8b c7                    MOV EAX,EDI
0043174e  e8 3d 37 fe ff           CALL 0x00414e90
00431753  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00431757  85 c9                    TEST ECX,ECX
00431759  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
0043175d  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00431761  7d 12                    JGE 0x00431775
00431763  0f b6 4e 18              MOVZX ECX,byte ptr [ESI + 0x18]
00431767  57                       PUSH EDI
00431768  ba 6f 00 00 00           MOV EDX,0x6f
0043176d  e8 fe 36 fe ff           CALL 0x00414e70
00431772  83 c4 04                 ADD ESP,0x4
00431775  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00431778  33 db                    XOR EBX,EBX
0043177a  85 c0                    TEST EAX,EAX
0043177c  7e 2b                    JLE 0x004317a9
0043177e  8b ff                    MOV EDI,EDI
00431780  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00431784  8b 0c 98                 MOV ECX,dword ptr [EAX + EBX*0x4]
00431787  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0043178b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043178f  8d 4c 11 01              LEA ECX,[ECX + EDX*0x1 + 0x1]
00431793  57                       PUSH EDI
00431794  ba 49 00 00 00           MOV EDX,0x49
00431799  e8 d2 36 fe ff           CALL 0x00414e70
0043179e  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004317a1  83 c4 04                 ADD ESP,0x4
004317a4  43                       INC EBX
004317a5  3b d8                    CMP EBX,EAX
004317a7  7c d7                    JL 0x00431780
004317a9  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004317ad  85 c0                    TEST EAX,EAX
004317af  0f 85 31 02 00 00        JNZ 0x004319e6
004317b5  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004317b9  85 c0                    TEST EAX,EAX
004317bb  0f 85 ca 00 00 00        JNZ 0x0043188b
004317c1  8b c5                    MOV EAX,EBP
004317c3  e8 38 d4 fd ff           CALL 0x0040ec00
004317c8  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
004317cc  8b d8                    MOV EBX,EAX
004317ce  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004317d2  8b 08                    MOV ECX,dword ptr [EAX]
004317d4  8d 4c 11 01              LEA ECX,[ECX + EDX*0x1 + 0x1]
004317d8  57                       PUSH EDI
004317d9  8b c3                    MOV EAX,EBX
004317db  ba 0f 00 00 00           MOV EDX,0xf
004317e0  e8 8b 36 fe ff           CALL 0x00414e70
004317e5  57                       PUSH EDI
004317e6  33 c0                    XOR EAX,EAX
004317e8  8b cb                    MOV ECX,EBX
004317ea  ba 15 00 00 00           MOV EDX,0x15
004317ef  e8 7c 36 fe ff           CALL 0x00414e70
004317f4  8b 0e                    MOV ECX,dword ptr [ESI]
004317f6  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
004317fa  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004317fe  83 c4 08                 ADD ESP,0x8
00431801  3b c1                    CMP EAX,ECX
00431803  75 1e                    JNZ 0x00431823
00431805  83 7c 24 3c 01           CMP dword ptr [ESP + 0x3c],0x1
0043180a  75 17                    JNZ 0x00431823
0043180c  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00431810  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00431814  53                       PUSH EBX
00431815  51                       PUSH ECX
00431816  52                       PUSH EDX
00431817  6a 4c                    PUSH 0x4c
00431819  8b c7                    MOV EAX,EDI
0043181b  e8 b0 35 fe ff           CALL 0x00414dd0
00431820  83 c4 10                 ADD ESP,0x10
00431823  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00431827  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0043182b  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0043182f  6a 26                    PUSH 0x26
00431831  50                       PUSH EAX
00431832  51                       PUSH ECX
00431833  8b c5                    MOV EAX,EBP
00431835  e8 86 fd fe ff           CALL 0x004215c0
0043183a  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0043183e  53                       PUSH EBX
0043183f  6a 00                    PUSH 0x0
00431841  52                       PUSH EDX
00431842  6a 34                    PUSH 0x34
00431844  8b c7                    MOV EAX,EDI
00431846  e8 85 35 fe ff           CALL 0x00414dd0
0043184b  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043184f  57                       PUSH EDI
00431850  33 c9                    XOR ECX,ECX
00431852  ba 01 00 00 00           MOV EDX,0x1
00431857  e8 14 36 fe ff           CALL 0x00414e70
0043185c  8b c7                    MOV EAX,EDI
0043185e  e8 5d bd fd ff           CALL 0x0040d5c0
00431863  83 e8 02                 SUB EAX,0x2
00431866  50                       PUSH EAX
00431867  8b cf                    MOV ECX,EDI
00431869  e8 12 be fd ff           CALL 0x0040d680
0043186e  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
00431872  50                       PUSH EAX
00431873  8b cf                    MOV ECX,EDI
00431875  e8 06 be fd ff           CALL 0x0040d680
0043187a  83 c4 28                 ADD ESP,0x28
0043187d  8b f3                    MOV ESI,EBX
0043187f  8b d5                    MOV EDX,EBP
00431881  e8 9a d3 fd ff           CALL 0x0040ec20
00431886  e9 57 01 00 00           JMP 0x004319e2
0043188b  8b 5e 14                 MOV EBX,dword ptr [ESI + 0x14]
0043188e  8b f3                    MOV ESI,EBX
00431890  8b cd                    MOV ECX,EBP
00431892  e8 c9 d3 fd ff           CALL 0x0040ec60
00431897  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0043189b  8b c5                    MOV EAX,EBP
0043189d  e8 5e d3 fd ff           CALL 0x0040ec00
004318a2  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004318a6  51                       PUSH ECX
004318a7  55                       PUSH EBP
004318a8  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004318ac  e8 af f0 ff ff           CALL 0x00430960
004318b1  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004318b5  8b f0                    MOV ESI,EAX
004318b7  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004318bb  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
004318be  52                       PUSH EDX
004318bf  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004318c3  51                       PUSH ECX
004318c4  52                       PUSH EDX
004318c5  6a 26                    PUSH 0x26
004318c7  8b c7                    MOV EAX,EDI
004318c9  e8 02 35 fe ff           CALL 0x00414dd0
004318ce  57                       PUSH EDI
004318cf  b9 f0 ff ff ff           MOV ECX,0xfffffff0
004318d4  8b d6                    MOV EDX,ESI
004318d6  83 c8 ff                 OR EAX,0xffffffff
004318d9  e8 32 38 fe ff           CALL 0x00415110
004318de  83 c4 1c                 ADD ESP,0x1c
004318e1  33 f6                    XOR ESI,ESI
004318e3  85 db                    TEST EBX,EBX
004318e5  7e 31                    JLE 0x00431918
004318e7  eb 07                    JMP 0x004318f0
004318e9  8d a4 24 00 00 00 00     ; alignment pad
004318f0  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
004318f4  8b 14 b1                 MOV EDX,dword ptr [ECX + ESI*0x4]
004318f7  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
004318fb  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004318ff  8d 4c 0a 01              LEA ECX,[EDX + ECX*0x1 + 0x1]
00431903  03 c6                    ADD EAX,ESI
00431905  57                       PUSH EDI
00431906  ba 0f 00 00 00           MOV EDX,0xf
0043190b  e8 60 35 fe ff           CALL 0x00414e70
00431910  83 c4 04                 ADD ESP,0x4
00431913  46                       INC ESI
00431914  3b f3                    CMP ESI,EBX
00431916  7c d8                    JL 0x004318f0
00431918  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043191c  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00431920  3b 10                    CMP EDX,dword ptr [EAX]
00431922  75 65                    JNZ 0x00431989
00431924  83 7c 24 3c 01           CMP dword ptr [ESP + 0x3c],0x1
00431929  75 5e                    JNZ 0x00431989
0043192b  8b c7                    MOV EAX,EDI
0043192d  e8 8e bc fd ff           CALL 0x0040d5c0
00431932  8d 4c 18 01              LEA ECX,[EAX + EBX*0x1 + 0x1]
00431936  33 f6                    XOR ESI,ESI
00431938  85 db                    TEST EBX,EBX
0043193a  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0043193e  7e 35                    JLE 0x00431975
00431940  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00431944  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00431947  8b 0c b0                 MOV ECX,dword ptr [EAX + ESI*0x4]
0043194a  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0043194e  8d 54 01 01              LEA EDX,[ECX + EAX*0x1 + 0x1]
00431952  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00431956  52                       PUSH EDX
00431957  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0043195b  51                       PUSH ECX
0043195c  8b 0c b2                 MOV ECX,dword ptr [EDX + ESI*0x4]
0043195f  8d 54 01 01              LEA EDX,[ECX + EAX*0x1 + 0x1]
00431963  52                       PUSH EDX
00431964  6a 4b                    PUSH 0x4b
00431966  8b c7                    MOV EAX,EDI
00431968  e8 63 34 fe ff           CALL 0x00414dd0
0043196d  83 c4 10                 ADD ESP,0x10
00431970  46                       INC ESI
00431971  3b f3                    CMP ESI,EBX
00431973  7c cb                    JL 0x00431940
00431975  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00431979  57                       PUSH EDI
0043197a  33 c9                    XOR ECX,ECX
0043197c  ba 01 00 00 00           MOV EDX,0x1
00431981  e8 ea 34 fe ff           CALL 0x00414e70
00431986  83 c4 04                 ADD ESP,0x4
00431989  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043198d  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00431991  50                       PUSH EAX
00431992  53                       PUSH EBX
00431993  51                       PUSH ECX
00431994  6a 1e                    PUSH 0x1e
00431996  8b c7                    MOV EAX,EDI
00431998  e8 33 34 fe ff           CALL 0x00414dd0
0043199d  8b 74 24 3c              MOV ESI,dword ptr [ESP + 0x3c]
004319a1  57                       PUSH EDI
004319a2  e8 49 50 fe ff           CALL 0x004169f0
004319a7  8b d0                    MOV EDX,EAX
004319a9  57                       PUSH EDI
004319aa  33 c9                    XOR ECX,ECX
004319ac  83 c8 ff                 OR EAX,0xffffffff
004319af  e8 5c 37 fe ff           CALL 0x00415110
004319b4  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
004319b8  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
004319bc  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004319c0  6a 00                    PUSH 0x0
004319c2  6a 32                    PUSH 0x32
004319c4  8b c6                    MOV EAX,ESI
004319c6  e8 25 7e fe ff           CALL 0x004197f0
004319cb  83 c4 20                 ADD ESP,0x20
004319ce  8b d5                    MOV EDX,EBP
004319d0  e8 4b d2 fd ff           CALL 0x0040ec20
004319d5  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
004319d9  8b f3                    MOV ESI,EBX
004319db  8b c5                    MOV EAX,EBP
004319dd  e8 ae d2 fd ff           CALL 0x0040ec90
004319e2  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
004319e6  8a 4e 18                 MOV CL,byte ptr [ESI + 0x18]
004319e9  84 c9                    TEST CL,CL
004319eb  75 2c                    JNZ 0x00431a19
004319ed  8b 85 a8 01 00 00        MOV EAX,dword ptr [EBP + 0x1a8]
004319f3  85 c0                    TEST EAX,EAX
004319f5  75 22                    JNZ 0x00431a19
004319f7  8a 85 58 01 00 00        MOV AL,byte ptr [EBP + 0x158]
004319fd  84 c0                    TEST AL,AL
004319ff  75 18                    JNZ 0x00431a19
00431a01  6a fe                    PUSH -0x2
00431a03  68 54 75 4b 00           PUSH 0x4b7554
00431a08  be 02 00 00 00           MOV ESI,0x2
00431a0d  8b dd                    MOV EBX,EBP
00431a0f  e8 cc f4 fe ff           CALL 0x00420ee0
00431a14  83 c4 08                 ADD ESP,0x8
00431a17  eb 31                    JMP 0x00431a4a
00431a19  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00431a1d  85 c0                    TEST EAX,EAX
00431a1f  7e 17                    JLE 0x00431a38
00431a21  84 c9                    TEST CL,CL
00431a23  75 13                    JNZ 0x00431a38
00431a25  8b 8d a8 01 00 00        MOV ECX,dword ptr [EBP + 0x1a8]
00431a2b  85 c9                    TEST ECX,ECX
00431a2d  74 02                    JZ 0x00431a31
00431a2f  8b e9                    MOV EBP,ECX
00431a31  c6 85 59 01 00 00 01     MOV byte ptr [EBP + 0x159],0x1
00431a38  0f b6 4e 18              MOVZX ECX,byte ptr [ESI + 0x18]
00431a3c  57                       PUSH EDI
00431a3d  ba 6e 00 00 00           MOV EDX,0x6e
00431a42  e8 29 34 fe ff           CALL 0x00414e70
00431a47  83 c4 04                 ADD ESP,0x4
00431a4a  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00431a4e  8b cf                    MOV ECX,EDI
00431a50  e8 8b ba fd ff           CALL 0x0040d4e0
00431a55  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00431a59  57                       PUSH EDI
00431a5a  b9 2b 00 00 00           MOV ECX,0x2b
00431a5f  e8 ec 33 fe ff           CALL 0x00414e50
00431a64  83 c4 04                 ADD ESP,0x4
00431a67  5f                       POP EDI
00431a68  5e                       POP ESI
00431a69  5d                       POP EBP
00431a6a  5b                       POP EBX
00431a6b  83 c4 0c                 ADD ESP,0xc
00431a6e  c3                       RET
