; FUN_00445210 @ 0x00445210, 1352 bytes
00445210  83 ec 14                 SUB ESP,0x14
00445213  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00445217  53                       PUSH EBX
00445218  55                       PUSH EBP
00445219  33 ed                    XOR EBP,EBP
0044521b  56                       PUSH ESI
0044521c  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00445220  89 28                    MOV dword ptr [EAX],EBP
00445222  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
00445225  57                       PUSH EDI
00445226  51                       PUSH ECX
00445227  89 6c 24 24              MOV dword ptr [ESP + 0x24],EBP
0044522b  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0044522f  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00445233  e8 18 2c fc ff           CALL 0x00407e50
00445238  83 c4 04                 ADD ESP,0x4
0044523b  b9 30 02 00 00           MOV ECX,0x230
00445240  e8 eb d6 fc ff           CALL 0x00412930
00445245  8b d8                    MOV EBX,EAX
00445247  3b dd                    CMP EBX,EBP
00445249  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0044524d  75 11                    JNZ 0x00445260
0044524f  bf 07 00 00 00           MOV EDI,0x7
00445254  e9 c5 04 00 00           JMP 0x0044571e
00445259  8d a4 24 00 00 00 00     ; alignment pad
00445260  33 c0                    XOR EAX,EAX
00445262  b9 8c 00 00 00           MOV ECX,0x8c
00445267  8b fb                    MOV EDI,EBX
00445269  f3 ab                    STOSD.REP ES:EDI
0044526b  56                       PUSH ESI
0044526c  89 33                    MOV dword ptr [EBX],ESI
0044526e  e8 0d 71 fc ff           CALL 0x0040c380
00445273  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00445277  8b 5c 24 34              MOV EBX,dword ptr [ESP + 0x34]
0044527b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0044527f  6a 00                    PUSH 0x0
00445281  e8 aa d4 ff ff           CALL 0x00442730
00445286  8b f8                    MOV EDI,EAX
00445288  33 f6                    XOR ESI,ESI
0044528a  83 c4 08                 ADD ESP,0x8
0044528d  3b fe                    CMP EDI,ESI
0044528f  0f 84 a8 02 00 00        JZ 0x0044553d
00445295  f6 47 22 10              TEST byte ptr [EDI + 0x22],0x10
00445299  0f 85 84 02 00 00        JNZ 0x00445523
0044529f  39 77 1c                 CMP dword ptr [EDI + 0x1c],ESI
004452a2  0f 85 83 02 00 00        JNZ 0x0044552b
004452a8  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
004452ac  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
004452af  85 f6                    TEST ESI,ESI
004452b1  7e 2c                    JLE 0x004452df
004452b3  8b 5f 10                 MOV EBX,dword ptr [EDI + 0x10]
004452b6  eb 08                    JMP 0x004452c0
004452b8  8d a4 24 00 00 00 00 90  ; alignment pad
004452c0  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
004452c4  8b 0b                    MOV ECX,dword ptr [EBX]
004452c6  e8 85 31 fc ff           CALL 0x00408450
004452cb  85 c0                    TEST EAX,EAX
004452cd  74 10                    JZ 0x004452df
004452cf  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004452d3  40                       INC EAX
004452d4  83 c3 18                 ADD EBX,0x18
004452d7  3b c6                    CMP EAX,ESI
004452d9  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004452dd  7c e1                    JL 0x004452c0
004452df  39 74 24 18              CMP dword ptr [ESP + 0x18],ESI
004452e3  0f 84 8f 02 00 00        JZ 0x00445578
004452e9  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004452ed  85 c0                    TEST EAX,EAX
004452ef  74 71                    JZ 0x00445362
004452f1  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004452f5  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
004452f8  33 f6                    XOR ESI,ESI
004452fa  a9 00 00 00 04           TEST EAX,0x4000000
004452ff  74 2b                    JZ 0x0044532c
00445301  8b 57 24                 MOV EDX,dword ptr [EDI + 0x24]
00445304  85 d2                    TEST EDX,EDX
00445306  74 24                    JZ 0x0044532c
00445308  8b 4a 14                 MOV ECX,dword ptr [EDX + 0x14]
0044530b  85 c9                    TEST ECX,ECX
0044530d  7e 16                    JLE 0x00445325
0044530f  8d 42 24                 LEA EAX,[EDX + 0x24]
00445312  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00445316  39 18                    CMP dword ptr [EAX],EBX
00445318  75 05                    JNZ 0x0044531f
0044531a  be 70 93 4b 00           MOV ESI,0x4b9370
0044531f  83 c0 08                 ADD EAX,0x8
00445322  49                       DEC ECX
00445323  75 ed                    JNZ 0x00445312
00445325  8b 52 04                 MOV EDX,dword ptr [EDX + 0x4]
00445328  85 d2                    TEST EDX,EDX
0044532a  75 dc                    JNZ 0x00445308
0044532c  8b 57 14                 MOV EDX,dword ptr [EDI + 0x14]
0044532f  85 d2                    TEST EDX,EDX
00445331  74 27                    JZ 0x0044535a
00445333  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00445336  85 c9                    TEST ECX,ECX
00445338  7e 19                    JLE 0x00445353
0044533a  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
0044533d  8d 49 00                 LEA ECX,[ECX]
00445340  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00445344  39 18                    CMP dword ptr [EAX],EBX
00445346  75 05                    JNZ 0x0044534d
00445348  be 68 93 4b 00           MOV ESI,0x4b9368
0044534d  83 c0 04                 ADD EAX,0x4
00445350  49                       DEC ECX
00445351  75 ed                    JNZ 0x00445340
00445353  8b 52 20                 MOV EDX,dword ptr [EDX + 0x20]
00445356  85 d2                    TEST EDX,EDX
00445358  75 d9                    JNZ 0x00445333
0044535a  85 f6                    TEST ESI,ESI
0044535c  0f 85 4f 02 00 00        JNZ 0x004455b1
00445362  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00445366  8b f3                    MOV ESI,EBX
00445368  e8 13 44 fd ff           CALL 0x00419780
0044536d  8b e8                    MOV EBP,EAX
0044536f  85 ed                    TEST EBP,EBP
00445371  0f 84 1a 01 00 00        JZ 0x00445491
00445377  8b 77 44                 MOV ESI,dword ptr [EDI + 0x44]
0044537a  8b cb                    MOV ECX,EBX
0044537c  e8 af a8 fc ff           CALL 0x0040fc30
00445381  8b d8                    MOV EBX,EAX
00445383  68 6c 30 4b 00           PUSH 0x4b306c
00445388  6a 0b                    PUSH 0xb
0044538a  8b c5                    MOV EAX,EBP
0044538c  e8 5f fb fc ff           CALL 0x00414ef0
00445391  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
00445395  33 c0                    XOR EAX,EAX
00445397  85 f6                    TEST ESI,ESI
00445399  0f 95 c0                 SETNZ AL
0044539c  53                       PUSH EBX
0044539d  8b cd                    MOV ECX,EBP
0044539f  8b f0                    MOV ESI,EAX
004453a1  33 c0                    XOR EAX,EAX
004453a3  89 74 24 4c              MOV dword ptr [ESP + 0x4c],ESI
004453a7  e8 54 82 fc ff           CALL 0x0040d600
004453ac  56                       PUSH ESI
004453ad  33 c0                    XOR EAX,EAX
004453af  8b cd                    MOV ECX,EBP
004453b1  e8 6a 82 fc ff           CALL 0x0040d620
004453b6  53                       PUSH EBX
004453b7  b8 01 00 00 00           MOV EAX,0x1
004453bc  8b cd                    MOV ECX,EBP
004453be  e8 3d 82 fc ff           CALL 0x0040d600
004453c3  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
004453c6  8b 11                    MOV EDX,dword ptr [ECX]
004453c8  52                       PUSH EDX
004453c9  b8 01 00 00 00           MOV EAX,0x1
004453ce  8b cd                    MOV ECX,EBP
004453d0  e8 4b 82 fc ff           CALL 0x0040d620
004453d5  8b cb                    MOV ECX,EBX
004453d7  8b f5                    MOV ESI,EBP
004453d9  e8 42 83 fc ff           CALL 0x0040d720
004453de  53                       PUSH EBX
004453df  b8 02 00 00 00           MOV EAX,0x2
004453e4  8b cd                    MOV ECX,EBP
004453e6  e8 15 82 fc ff           CALL 0x0040d600
004453eb  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
004453ee  50                       PUSH EAX
004453ef  b8 02 00 00 00           MOV EAX,0x2
004453f4  8b cd                    MOV ECX,EBP
004453f6  e8 25 82 fc ff           CALL 0x0040d620
004453fb  8b 74 24 60              MOV ESI,dword ptr [ESP + 0x60]
004453ff  56                       PUSH ESI
00445400  b8 02 00 00 00           MOV EAX,0x2
00445405  8b cd                    MOV ECX,EBP
00445407  e8 34 82 fc ff           CALL 0x0040d640
0044540c  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0044540f  55                       PUSH EBP
00445410  b9 f7 ff ff ff           MOV ECX,0xfffffff7
00445415  b8 02 00 00 00           MOV EAX,0x2
0044541a  e8 f1 fc fc ff           CALL 0x00415110
0044541f  b9 04 00 00 00           MOV ECX,0x4
00445424  2b ce                    SUB ECX,ESI
00445426  b8 01 00 00 00           MOV EAX,0x1
0044542b  8b d5                    MOV EDX,EBP
0044542d  e8 8e fc fc ff           CALL 0x004150c0
00445432  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
00445435  83 c6 03                 ADD ESI,0x3
00445438  51                       PUSH ECX
00445439  8b c6                    MOV EAX,ESI
0044543b  8b cd                    MOV ECX,EBP
0044543d  e8 de 81 fc ff           CALL 0x0040d620
00445442  53                       PUSH EBX
00445443  8b c6                    MOV EAX,ESI
00445445  8b cd                    MOV ECX,EBP
00445447  e8 f4 81 fc ff           CALL 0x0040d640
0044544c  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0044544f  42                       INC EDX
00445450  55                       PUSH EBP
00445451  b9 f2 ff ff ff           MOV ECX,0xfffffff2
00445456  8b c6                    MOV EAX,ESI
00445458  e8 b3 fc fc ff           CALL 0x00415110
0044545d  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
00445460  52                       PUSH EDX
00445461  b8 07 00 00 00           MOV EAX,0x7
00445466  8b cd                    MOV ECX,EBP
00445468  e8 b3 81 fc ff           CALL 0x0040d620
0044546d  83 c4 38                 ADD ESP,0x38
00445470  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00445474  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00445477  84 c9                    TEST CL,CL
00445479  75 16                    JNZ 0x00445491
0044547b  6a 00                    PUSH 0x0
0044547d  6a 00                    PUSH 0x0
0044547f  6a 00                    PUSH 0x0
00445481  6a 01                    PUSH 0x1
00445483  6a 01                    PUSH 0x1
00445485  6a 01                    PUSH 0x1
00445487  8b f5                    MOV ESI,EBP
00445489  e8 b2 46 fd ff           CALL 0x00419b40
0044548e  83 c4 18                 ADD ESP,0x18
00445491  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00445495  e8 96 6f fc ff           CALL 0x0040c430
0044549a  8b f3                    MOV ESI,EBX
0044549c  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
0044549f  84 c0                    TEST AL,AL
004454a1  0f 85 4d 02 00 00        JNZ 0x004456f4
004454a7  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
004454ab  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
004454af  57                       PUSH EDI
004454b0  53                       PUSH EBX
004454b1  6a 01                    PUSH 0x1
004454b3  55                       PUSH EBP
004454b4  e8 07 aa fe ff           CALL 0x0042fec0
004454b9  55                       PUSH EBP
004454ba  e8 11 c2 ff ff           CALL 0x004416d0
004454bf  83 c4 14                 ADD ESP,0x14
004454c2  83 f8 64                 CMP EAX,0x64
004454c5  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004454c9  74 37                    JZ 0x00445502
004454cb  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004454cf  40                       INC EAX
004454d0  55                       PUSH EBP
004454d1  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004454d5  e8 76 ee fe ff           CALL 0x00434350
004454da  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004454de  51                       PUSH ECX
004454df  56                       PUSH ESI
004454e0  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004454e4  e8 47 2c fc ff           CALL 0x00408130
004454e9  56                       PUSH ESI
004454ea  e8 91 db fd ff           CALL 0x00423080
004454ef  50                       PUSH EAX
004454f0  e8 2b 34 fd ff           CALL 0x00418920
004454f5  83 c4 14                 ADD ESP,0x14
004454f8  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004454fc  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00445500  33 ed                    XOR EBP,EBP
00445502  83 7c 24 20 05           CMP dword ptr [ESP + 0x20],0x5
00445507  0f 8d d9 00 00 00        JGE 0x004455e6
0044550d  83 f8 11                 CMP EAX,0x11
00445510  0f 85 d0 00 00 00        JNZ 0x004455e6
00445516  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0044551a  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0044551e  e9 3d fd ff ff           JMP 0x00445260
00445523  53                       PUSH EBX
00445524  68 48 93 4b 00           PUSH 0x4b9348
00445529  eb 06                    JMP 0x00445531
0044552b  53                       PUSH EBX
0044552c  68 30 93 4b 00           PUSH 0x4b9330
00445531  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00445535  e8 c6 35 fd ff           CALL 0x00418b00
0044553a  83 c4 08                 ADD ESP,0x8
0044553d  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00445541  39 77 08                 CMP dword ptr [EDI + 0x8],ESI
00445544  74 1c                    JZ 0x00445562
00445546  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044554a  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0044554e  52                       PUSH EDX
0044554f  50                       PUSH EAX
00445550  e8 db 2b fc ff           CALL 0x00408130
00445555  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00445558  83 c4 08                 ADD ESP,0x8
0044555b  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0044555f  89 77 08                 MOV dword ptr [EDI + 0x8],ESI
00445562  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00445566  c7 44 24 14 01 00 00 00  MOV dword ptr [ESP + 0x14],0x1
0044556e  e8 bd 6e fc ff           CALL 0x0040c430
00445573  e9 7c 01 00 00           JMP 0x004456f4
00445578  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044557c  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00445580  52                       PUSH EDX
00445581  56                       PUSH ESI
00445582  e8 a9 2b fc ff           CALL 0x00408130
00445587  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0044558b  50                       PUSH EAX
0044558c  68 18 93 4b 00           PUSH 0x4b9318
00445591  e8 8a 33 fd ff           CALL 0x00418920
00445596  83 c4 10                 ADD ESP,0x10
00445599  8b de                    MOV EBX,ESI
0044559b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0044559f  c7 44 24 14 01 00 00 00  MOV dword ptr [ESP + 0x14],0x1
004455a7  e8 84 6e fc ff           CALL 0x0040c430
004455ac  e9 43 01 00 00           JMP 0x004456f4
004455b1  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004455b5  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
004455b9  51                       PUSH ECX
004455ba  53                       PUSH EBX
004455bb  e8 70 2b fc ff           CALL 0x00408130
004455c0  56                       PUSH ESI
004455c1  68 f4 92 4b 00           PUSH 0x4b92f4
004455c6  8b f3                    MOV ESI,EBX
004455c8  e8 53 33 fd ff           CALL 0x00418920
004455cd  83 c4 10                 ADD ESP,0x10
004455d0  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004455d4  c7 44 24 14 01 00 00 00  MOV dword ptr [ESP + 0x14],0x1
004455dc  e8 4f 6e fc ff           CALL 0x0040c430
004455e1  e9 0e 01 00 00           JMP 0x004456f4
004455e6  83 f8 64                 CMP EAX,0x64
004455e9  0f 85 db 00 00 00        JNZ 0x004456ca
004455ef  8b 55 34                 MOV EDX,dword ptr [EBP + 0x34]
004455f2  8b 02                    MOV EAX,dword ptr [EDX]
004455f4  8b 48 4c                 MOV ECX,dword ptr [EAX + 0x4c]
004455f7  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004455fb  8b 1c 91                 MOV EBX,dword ptr [ECX + EDX*0x4]
004455fe  83 fb 0c                 CMP EBX,0xc
00445601  73 4c                    JNC 0x0044564f
00445603  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00445607  50                       PUSH EAX
00445608  56                       PUSH ESI
00445609  e8 22 2b fc ff           CALL 0x00408130
0044560e  83 c4 08                 ADD ESP,0x8
00445611  85 db                    TEST EBX,EBX
00445613  75 18                    JNZ 0x0044562d
00445615  b8 4c 80 4b 00           MOV EAX,0x4b804c
0044561a  50                       PUSH EAX
0044561b  68 d4 92 4b 00           PUSH 0x4b92d4
00445620  e8 fb 32 fd ff           CALL 0x00418920
00445625  83 c4 08                 ADD ESP,0x8
00445628  e9 bb 00 00 00           JMP 0x004456e8
0044562d  83 fb 07                 CMP EBX,0x7
00445630  b8 5c 80 4b 00           MOV EAX,0x4b805c
00445635  74 05                    JZ 0x0044563c
00445637  b8 6c 80 4b 00           MOV EAX,0x4b806c
0044563c  50                       PUSH EAX
0044563d  68 d4 92 4b 00           PUSH 0x4b92d4
00445642  e8 d9 32 fd ff           CALL 0x00418920
00445647  83 c4 08                 ADD ESP,0x8
0044564a  e9 99 00 00 00           JMP 0x004456e8
0044564f  b8 18 00 00 00           MOV EAX,0x18
00445654  8b d6                    MOV EDX,ESI
00445656  e8 15 25 fd ff           CALL 0x00417b70
0044565b  8b f8                    MOV EDI,EAX
0044565d  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
00445660  84 c0                    TEST AL,AL
00445662  74 0f                    JZ 0x00445673
00445664  57                       PUSH EDI
00445665  56                       PUSH ESI
00445666  e8 c5 2a fc ff           CALL 0x00408130
0044566b  83 c4 08                 ADD ESP,0x8
0044566e  e9 81 00 00 00           JMP 0x004456f4
00445673  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00445677  89 0f                    MOV dword ptr [EDI],ECX
00445679  8b 55 34                 MOV EDX,dword ptr [EBP + 0x34]
0044567c  8b 02                    MOV EAX,dword ptr [EDX]
0044567e  8b 00                    MOV EAX,dword ptr [EAX]
00445680  89 47 0c                 MOV dword ptr [EDI + 0xc],EAX
00445683  e8 d8 6c fc ff           CALL 0x0040c360
00445688  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0044568b  e8 30 7a fc ff           CALL 0x0040d0c0
00445690  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00445693  e8 d8 6c fc ff           CALL 0x0040c370
00445698  89 6f 10                 MOV dword ptr [EDI + 0x10],EBP
0044569b  8b 4d 34                 MOV ECX,dword ptr [EBP + 0x34]
0044569e  8b 11                    MOV EDX,dword ptr [ECX]
004456a0  8b 42 50                 MOV EAX,dword ptr [EDX + 0x50]
004456a3  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004456a7  8b 14 88                 MOV EDX,dword ptr [EAX + ECX*0x4]
004456aa  8b c3                    MOV EAX,EBX
004456ac  89 57 08                 MOV dword ptr [EDI + 0x8],EDX
004456af  e8 ec 82 fc ff           CALL 0x0040d9a0
004456b4  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
004456b7  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
004456bb  89 77 14                 MOV dword ptr [EDI + 0x14],ESI
004456be  89 38                    MOV dword ptr [EAX],EDI
004456c0  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
004456c8  eb 2a                    JMP 0x004456f4
004456ca  85 c0                    TEST EAX,EAX
004456cc  75 26                    JNZ 0x004456f4
004456ce  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004456d2  51                       PUSH ECX
004456d3  56                       PUSH ESI
004456d4  e8 57 2a fc ff           CALL 0x00408130
004456d9  57                       PUSH EDI
004456da  53                       PUSH EBX
004456db  68 c0 92 4b 00           PUSH 0x4b92c0
004456e0  e8 3b 32 fd ff           CALL 0x00418920
004456e5  83 c4 14                 ADD ESP,0x14
004456e8  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004456ec  c7 44 24 14 01 00 00 00  MOV dword ptr [ESP + 0x14],0x1
004456f4  85 ed                    TEST EBP,EBP
004456f6  74 1a                    JZ 0x00445712
004456f8  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004456fc  85 c0                    TEST EAX,EAX
004456fe  75 0b                    JNZ 0x0044570b
00445700  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00445704  8a 42 1e                 MOV AL,byte ptr [EDX + 0x1e]
00445707  84 c0                    TEST AL,AL
00445709  74 07                    JZ 0x00445712
0044570b  8b c5                    MOV EAX,EBP
0044570d  e8 1e a5 fe ff           CALL 0x0042fc30
00445712  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00445716  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0044571a  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0044571e  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00445722  55                       PUSH EBP
00445723  57                       PUSH EDI
00445724  8b c6                    MOV EAX,ESI
00445726  e8 65 a2 fe ff           CALL 0x0042f990
0044572b  55                       PUSH EBP
0044572c  56                       PUSH ESI
0044572d  e8 fe 29 fc ff           CALL 0x00408130
00445732  53                       PUSH EBX
00445733  56                       PUSH ESI
00445734  e8 f7 29 fc ff           CALL 0x00408130
00445739  8b cf                    MOV ECX,EDI
0044573b  e8 80 e9 fe ff           CALL 0x004340c0
00445740  8b f8                    MOV EDI,EAX
00445742  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00445745  50                       PUSH EAX
00445746  e8 45 27 fc ff           CALL 0x00407e90
0044574b  83 c4 1c                 ADD ESP,0x1c
0044574e  8b c7                    MOV EAX,EDI
00445750  5f                       POP EDI
00445751  5e                       POP ESI
00445752  5d                       POP EBP
00445753  5b                       POP EBX
00445754  83 c4 14                 ADD ESP,0x14
00445757  c3                       RET
