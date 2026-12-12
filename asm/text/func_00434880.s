; FUN_00434880 @ 0x00434880, 197 bytes
00434880  53                       PUSH EBX
00434881  57                       PUSH EDI
00434882  8b f9                    MOV EDI,ECX
00434884  85 ff                    TEST EDI,EDI
00434886  8b d8                    MOV EBX,EAX
00434888  75 10                    JNZ 0x0043489a
0043488a  68 65 fd 00 00           PUSH 0xfd65
0043488f  e8 2c 8f fe ff           CALL 0x0041d7c0
00434894  83 c4 04                 ADD ESP,0x4
00434897  5f                       POP EDI
00434898  5b                       POP EBX
00434899  c3                       RET
0043489a  55                       PUSH EBP
0043489b  56                       PUSH ESI
0043489c  8b 77 14                 MOV ESI,dword ptr [EDI + 0x14]
0043489f  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
004348a2  50                       PUSH EAX
004348a3  e8 a8 35 fd ff           CALL 0x00407e50
004348a8  8b 6f 10                 MOV EBP,dword ptr [EDI + 0x10]
004348ab  83 c4 04                 ADD ESP,0x4
004348ae  85 db                    TEST EBX,EBX
004348b0  7c 65                    JL 0x00434917
004348b2  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004348b6  85 c0                    TEST EAX,EAX
004348b8  7c 5d                    JL 0x00434917
004348ba  8d 0c 03                 LEA ECX,[EBX + EAX*0x1]
004348bd  3b 4f 04                 CMP ECX,dword ptr [EDI + 0x4]
004348c0  7f 55                    JG 0x00434917
004348c2  85 ed                    TEST EBP,EBP
004348c4  75 07                    JNZ 0x004348cd
004348c6  bb 04 00 00 00           MOV EBX,0x4
004348cb  eb 5c                    JMP 0x00434929
004348cd  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
004348d0  e8 8b 7a fd ff           CALL 0x0040c360
004348d5  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004348d9  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
004348dc  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004348e0  52                       PUSH EDX
004348e1  03 c1                    ADD EAX,ECX
004348e3  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004348e6  53                       PUSH EBX
004348e7  50                       PUSH EAX
004348e8  51                       PUSH ECX
004348e9  ff 54 24 2c              CALL dword ptr [ESP + 0x2c]
004348ed  8b d8                    MOV EBX,EAX
004348ef  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
004348f2  83 c4 10                 ADD ESP,0x10
004348f5  e8 76 7a fd ff           CALL 0x0040c370
004348fa  83 fb 04                 CMP EBX,0x4
004348fd  75 10                    JNZ 0x0043490f
004348ff  8b c5                    MOV EAX,EBP
00434901  e8 2a b3 ff ff           CALL 0x0042fc30
00434906  c7 47 10 00 00 00 00     MOV dword ptr [EDI + 0x10],0x0
0043490d  eb 1a                    JMP 0x00434929
0043490f  89 5e 14                 MOV dword ptr [ESI + 0x14],EBX
00434912  89 5d 58                 MOV dword ptr [EBP + 0x58],EBX
00434915  eb 12                    JMP 0x00434929
00434917  bb 01 00 00 00           MOV EBX,0x1
0043491c  6a 00                    PUSH 0x0
0043491e  53                       PUSH EBX
0043491f  8b c6                    MOV EAX,ESI
00434921  e8 6a b0 ff ff           CALL 0x0042f990
00434926  83 c4 08                 ADD ESP,0x8
00434929  8b cb                    MOV ECX,EBX
0043492b  e8 90 f7 ff ff           CALL 0x004340c0
00434930  8b 56 44                 MOV EDX,dword ptr [ESI + 0x44]
00434933  52                       PUSH EDX
00434934  8b f8                    MOV EDI,EAX
00434936  e8 55 35 fd ff           CALL 0x00407e90
0043493b  83 c4 04                 ADD ESP,0x4
0043493e  5e                       POP ESI
0043493f  5d                       POP EBP
00434940  8b c7                    MOV EAX,EDI
00434942  5f                       POP EDI
00434943  5b                       POP EBX
00434944  c3                       RET
