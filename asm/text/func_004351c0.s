; FUN_004351c0 @ 0x004351c0, 553 bytes
004351c0  51                       PUSH ECX
004351c1  53                       PUSH EBX
004351c2  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
004351c6  33 c9                    XOR ECX,ECX
004351c8  57                       PUSH EDI
004351c9  8b 7b 0c                 MOV EDI,dword ptr [EBX + 0xc]
004351cc  3b f9                    CMP EDI,ECX
004351ce  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004351d2  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
004351d6  0f 84 09 02 00 00        JZ 0x004353e5
004351dc  56                       PUSH ESI
004351dd  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004351e1  3b f1                    CMP ESI,ECX
004351e3  0f 84 fb 01 00 00        JZ 0x004353e4
004351e9  0f b6 06                 MOVZX EAX,byte ptr [ESI]
004351ec  55                       PUSH EBP
004351ed  8d 68 01                 LEA EBP,[EAX + 0x1]
004351f0  83 f5 01                 XOR EBP,0x1
004351f3  83 c0 ed                 ADD EAX,-0x13
004351f6  4d                       DEC EBP
004351f7  83 f8 7f                 CMP EAX,0x7f
004351fa  0f 87 a6 01 00 00        JA 0x004353a6
00435200  0f b6 80 10 54 43 00     MOVZX EAX,byte ptr [EAX + 0x435410]
00435207  ff 24 85 ec 53 43 00     JMP dword ptr [EAX*0x4 + 0x4353ec]
0043520e  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00435212  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00435216  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00435219  57                       PUSH EDI
0043521a  55                       PUSH EBP
0043521b  51                       PUSH ECX
0043521c  53                       PUSH EBX
0043521d  e8 9e ff ff ff           CALL 0x004351c0
00435222  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00435225  57                       PUSH EDI
00435226  55                       PUSH EBP
00435227  52                       PUSH EDX
00435228  53                       PUSH EBX
00435229  e8 92 ff ff ff           CALL 0x004351c0
0043522e  83 c4 20                 ADD ESP,0x20
00435231  e9 99 01 00 00           JMP 0x004353cf
00435236  8b c7                    MOV EAX,EDI
00435238  e8 53 fc fd ff           CALL 0x00414e90
0043523d  8b e8                    MOV EBP,EAX
0043523f  8b c3                    MOV EAX,EBX
00435241  e8 4a 98 fd ff           CALL 0x0040ea90
00435246  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043524a  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0043524d  83 f0 08                 XOR EAX,0x8
00435250  50                       PUSH EAX
00435251  55                       PUSH EBP
00435252  51                       PUSH ECX
00435253  53                       PUSH EBX
00435254  e8 97 fc ff ff           CALL 0x00434ef0
00435259  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043525d  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00435261  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00435264  52                       PUSH EDX
00435265  50                       PUSH EAX
00435266  51                       PUSH ECX
00435267  53                       PUSH EBX
00435268  e8 53 ff ff ff           CALL 0x004351c0
0043526d  83 c4 20                 ADD ESP,0x20
00435270  8b d5                    MOV EDX,EBP
00435272  8b cf                    MOV ECX,EDI
00435274  e8 67 82 fd ff           CALL 0x0040d4e0
00435279  b9 01 00 00 00           MOV ECX,0x1
0043527e  8b c3                    MOV EAX,EBX
00435280  e8 1b 98 fd ff           CALL 0x0040eaa0
00435285  e9 45 01 00 00           JMP 0x004353cf
0043528a  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0043528e  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00435292  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00435295  52                       PUSH EDX
00435296  50                       PUSH EAX
00435297  51                       PUSH ECX
00435298  53                       PUSH EBX
00435299  e8 52 fc ff ff           CALL 0x00434ef0
0043529e  83 c4 10                 ADD ESP,0x10
004352a1  e9 29 01 00 00           JMP 0x004353cf
004352a6  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004352a9  8d 54 24 18              LEA EDX,[ESP + 0x18]
004352ad  52                       PUSH EDX
004352ae  50                       PUSH EAX
004352af  e8 cc 0a fe ff           CALL 0x00415d80
004352b4  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
004352b7  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004352bb  51                       PUSH ECX
004352bc  52                       PUSH EDX
004352bd  8b f8                    MOV EDI,EAX
004352bf  e8 bc 0a fe ff           CALL 0x00415d80
004352c4  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
004352c8  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
004352cc  51                       PUSH ECX
004352cd  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004352d0  52                       PUSH EDX
004352d1  50                       PUSH EAX
004352d2  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004352d5  57                       PUSH EDI
004352d6  55                       PUSH EBP
004352d7  53                       PUSH EBX
004352d8  e8 f3 ae ff ff           CALL 0x004301d0
004352dd  83 c4 28                 ADD ESP,0x28
004352e0  e9 ea 00 00 00           JMP 0x004353cf
004352e5  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004352e8  8d 44 24 18              LEA EAX,[ESP + 0x18]
004352ec  50                       PUSH EAX
004352ed  51                       PUSH ECX
004352ee  e8 8d 0a fe ff           CALL 0x00415d80
004352f3  8d 54 24 18              LEA EDX,[ESP + 0x18]
004352f7  8b f8                    MOV EDI,EAX
004352f9  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004352fc  52                       PUSH EDX
004352fd  50                       PUSH EAX
004352fe  e8 7d 0a fe ff           CALL 0x00415d80
00435303  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00435307  68 80 00 00 00           PUSH 0x80
0043530c  51                       PUSH ECX
0043530d  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00435310  50                       PUSH EAX
00435311  8a 06                    MOV AL,byte ptr [ESI]
00435313  33 d2                    XOR EDX,EDX
00435315  3c 46                    CMP AL,0x46
00435317  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0043531a  0f 95 c2                 SETNZ DL
0043531d  57                       PUSH EDI
0043531e  83 c2 4b                 ADD EDX,0x4b
00435321  52                       PUSH EDX
00435322  53                       PUSH EBX
00435323  e8 a8 ae ff ff           CALL 0x004301d0
00435328  83 c4 28                 ADD ESP,0x28
0043532b  e9 9f 00 00 00           JMP 0x004353cf
00435330  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00435333  8d 44 24 18              LEA EAX,[ESP + 0x18]
00435337  50                       PUSH EAX
00435338  51                       PUSH ECX
00435339  e8 42 0a fe ff           CALL 0x00415d80
0043533e  8b c8                    MOV ECX,EAX
00435340  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00435344  57                       PUSH EDI
00435345  8b d5                    MOV EDX,EBP
00435347  e8 24 fb fd ff           CALL 0x00414e70
0043534c  83 c4 0c                 ADD ESP,0xc
0043534f  eb 7e                    JMP 0x004353cf
00435351  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00435355  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00435359  52                       PUSH EDX
0043535a  51                       PUSH ECX
0043535b  50                       PUSH EAX
0043535c  8b c6                    MOV EAX,ESI
0043535e  8b cb                    MOV ECX,EBX
00435360  e8 8b 0b fe ff           CALL 0x00415ef0
00435365  83 c4 0c                 ADD ESP,0xc
00435368  eb 65                    JMP 0x004353cf
0043536a  39 4c 24 24              CMP dword ptr [ESP + 0x24],ECX
0043536e  74 12                    JZ 0x00435382
00435370  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00435374  50                       PUSH EAX
00435375  50                       PUSH EAX
00435376  56                       PUSH ESI
00435377  53                       PUSH EBX
00435378  e8 73 f9 ff ff           CALL 0x00434cf0
0043537d  83 c4 10                 ADD ESP,0x10
00435380  eb 4d                    JMP 0x004353cf
00435382  8b c7                    MOV EAX,EDI
00435384  e8 07 fb fd ff           CALL 0x00414e90
00435389  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043538d  8b e8                    MOV EBP,EAX
0043538f  55                       PUSH EBP
00435390  51                       PUSH ECX
00435391  56                       PUSH ESI
00435392  53                       PUSH EBX
00435393  e8 58 f9 ff ff           CALL 0x00434cf0
00435398  83 c4 10                 ADD ESP,0x10
0043539b  8b d5                    MOV EDX,EBP
0043539d  8b cf                    MOV ECX,EDI
0043539f  e8 3c 81 fd ff           CALL 0x0040d4e0
004353a4  eb 29                    JMP 0x004353cf
004353a6  8d 54 24 18              LEA EDX,[ESP + 0x18]
004353aa  52                       PUSH EDX
004353ab  56                       PUSH ESI
004353ac  e8 cf 09 fe ff           CALL 0x00415d80
004353b1  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004353b5  33 c9                    XOR ECX,ECX
004353b7  85 d2                    TEST EDX,EDX
004353b9  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004353bd  0f 95 c1                 SETNZ CL
004353c0  51                       PUSH ECX
004353c1  52                       PUSH EDX
004353c2  50                       PUSH EAX
004353c3  6a 1b                    PUSH 0x1b
004353c5  8b c7                    MOV EAX,EDI
004353c7  e8 04 fa fd ff           CALL 0x00414dd0
004353cc  83 c4 18                 ADD ESP,0x18
004353cf  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004353d3  8b d3                    MOV EDX,EBX
004353d5  e8 46 98 fd ff           CALL 0x0040ec20
004353da  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004353de  e8 3d 98 fd ff           CALL 0x0040ec20
004353e3  5d                       POP EBP
004353e4  5e                       POP ESI
004353e5  5f                       POP EDI
004353e6  5b                       POP EBX
004353e7  59                       POP ECX
004353e8  c3                       RET
; COMDAT tail: 167 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
004353e9  8d 49 00 8a 52 43 00 36 52 43 00 0e 52 43 00 e5 
004353f9  52 43 00 51 53 43 00 6a 53 43 00 30 53 43 00 a6 
00435409  52 43 00 a6 53 43 00 00 08 08 08 08 08 08 08 08 
00435419  08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 
00435429  08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 
00435439  08 08 08 08 08 08 08 08 01 02 03 04 05 06 06 07 
00435449  07 07 07 07 07 08 08 08 08 08 08 08 08 08 08 08 
00435459  08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 
00435469  08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 
00435479  08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 
00435489  08 08 08 08 08 08 03 
