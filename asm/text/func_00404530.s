; FUN_00404530 @ 0x00404530, 119 bytes
00404530  51                       PUSH ECX
00404531  55                       PUSH EBP
00404532  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00404536  56                       PUSH ESI
00404537  8b 30                    MOV ESI,dword ptr [EAX]
00404539  57                       PUSH EDI
0040453a  8b f8                    MOV EDI,EAX
0040453c  8b c3                    MOV EAX,EBX
0040453e  8d 50 01                 LEA EDX,[EAX + 0x1]
00404541  8a 08                    MOV CL,byte ptr [EAX]
00404543  40                       INC EAX
00404544  84 c9                    TEST CL,CL
00404546  75 f9                    JNZ 0x00404541
00404548  2b c2                    SUB EAX,EDX
0040454a  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0040454e  74 28                    JZ 0x00404578
00404550  85 f6                    TEST ESI,ESI
00404552  74 42                    JZ 0x00404596
00404554  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00404558  39 46 04                 CMP dword ptr [ESI + 0x4],EAX
0040455b  75 11                    JNZ 0x0040456e
0040455d  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00404560  53                       PUSH EBX
00404561  51                       PUSH ECX
00404562  e8 98 cd 09 00           CALL 0x004a12ff
00404567  83 c4 08                 ADD ESP,0x8
0040456a  85 c0                    TEST EAX,EAX
0040456c  74 28                    JZ 0x00404596
0040456e  8b fe                    MOV EDI,ESI
00404570  8b 36                    MOV ESI,dword ptr [ESI]
00404572  85 f6                    TEST ESI,ESI
00404574  75 de                    JNZ 0x00404554
00404576  eb 1e                    JMP 0x00404596
00404578  85 f6                    TEST ESI,ESI
0040457a  74 1a                    JZ 0x00404596
0040457c  8d 64 24 00              LEA ESP,[ESP]
00404580  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00404584  39 56 04                 CMP dword ptr [ESI + 0x4],EDX
00404587  75 05                    JNZ 0x0040458e
00404589  39 6e 0c                 CMP dword ptr [ESI + 0xc],EBP
0040458c  74 08                    JZ 0x00404596
0040458e  8b fe                    MOV EDI,ESI
00404590  8b 36                    MOV ESI,dword ptr [ESI]
00404592  85 f6                    TEST ESI,ESI
00404594  75 ea                    JNZ 0x00404580
00404596  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0040459a  85 c0                    TEST EAX,EAX
0040459c  74 02                    JZ 0x004045a0
0040459e  89 38                    MOV dword ptr [EAX],EDI
004045a0  5f                       POP EDI
004045a1  8b c6                    MOV EAX,ESI
004045a3  5e                       POP ESI
004045a4  5d                       POP EBP
004045a5  59                       POP ECX
004045a6  c3                       RET
