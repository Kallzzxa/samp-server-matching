; FUN_00441560 @ 0x00441560, 360 bytes
00441560  83 ec 08                 SUB ESP,0x8
00441563  55                       PUSH EBP
00441564  57                       PUSH EDI
00441565  8b f8                    MOV EDI,EAX
00441567  81 7f 44 a3 0d f2 bd     CMP dword ptr [EDI + 0x44],0xbdf20da3
0044156e  74 09                    JZ 0x00441579
00441570  57                       PUSH EDI
00441571  e8 3a 2e ff ff           CALL 0x004343b0
00441576  83 c4 04                 ADD ESP,0x4
00441579  8b 2f                    MOV EBP,dword ptr [EDI]
0044157b  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
0044157e  84 c0                    TEST AL,AL
00441580  74 12                    JZ 0x00441594
00441582  c7 47 58 07 00 00 00     MOV dword ptr [EDI + 0x58],0x7
00441589  5f                       POP EDI
0044158a  b8 07 00 00 00           MOV EAX,0x7
0044158f  5d                       POP EBP
00441590  83 c4 08                 ADD ESP,0x8
00441593  c3                       RET
00441594  8b 47 54                 MOV EAX,dword ptr [EDI + 0x54]
00441597  85 c0                    TEST EAX,EAX
00441599  53                       PUSH EBX
0044159a  7f 18                    JG 0x004415b4
0044159c  8a 4f 62                 MOV CL,byte ptr [EDI + 0x62]
0044159f  84 c9                    TEST CL,CL
004415a1  74 11                    JZ 0x004415b4
004415a3  c7 47 58 11 00 00 00     MOV dword ptr [EDI + 0x58],0x11
004415aa  bb 01 00 00 00           MOV EBX,0x1
004415af  e9 ef 00 00 00           JMP 0x004416a3
004415b4  85 c0                    TEST EAX,EAX
004415b6  56                       PUSH ESI
004415b7  7d 4a                    JGE 0x00441603
004415b9  8b 85 8c 00 00 00        MOV EAX,dword ptr [EBP + 0x8c]
004415bf  85 c0                    TEST EAX,EAX
004415c1  75 0a                    JNZ 0x004415cd
004415c3  c7 85 e0 00 00 00 00 00 00 00 MOV dword ptr [EBP + 0xe0],0x0
004415cd  8b 85 9c 00 00 00        MOV EAX,dword ptr [EBP + 0x9c]
004415d3  85 c0                    TEST EAX,EAX
004415d5  74 12                    JZ 0x004415e9
004415d7  8a 45 7c                 MOV AL,byte ptr [EBP + 0x7c]
004415da  84 c0                    TEST AL,AL
004415dc  75 0b                    JNZ 0x004415e9
004415de  8b 45 00                 MOV EAX,dword ptr [EBP]
004415e1  8d 77 78                 LEA ESI,[EDI + 0x78]
004415e4  e8 f7 66 fc ff           CALL 0x00407ce0
004415e9  ff 85 8c 00 00 00        INC dword ptr [EBP + 0x8c]
004415ef  8a 47 67                 MOV AL,byte ptr [EDI + 0x67]
004415f2  84 c0                    TEST AL,AL
004415f4  75 06                    JNZ 0x004415fc
004415f6  ff 85 90 00 00 00        INC dword ptr [EBP + 0x90]
004415fc  c7 47 54 00 00 00 00     MOV dword ptr [EDI + 0x54],0x0
00441603  8a 47 60                 MOV AL,byte ptr [EDI + 0x60]
00441606  84 c0                    TEST AL,AL
00441608  74 09                    JZ 0x00441613
0044160a  8b c7                    MOV EAX,EDI
0044160c  e8 ef cf fe ff           CALL 0x0042e600
00441611  eb 09                    JMP 0x0044161c
00441613  57                       PUSH EDI
00441614  e8 17 9a ff ff           CALL 0x0043b030
00441619  83 c4 04                 ADD ESP,0x4
0044161c  8b d8                    MOV EBX,EAX
0044161e  83 fb 64                 CMP EBX,0x64
00441621  74 52                    JZ 0x00441675
00441623  8b 85 9c 00 00 00        MOV EAX,dword ptr [EBP + 0x9c]
00441629  85 c0                    TEST EAX,EAX
0044162b  74 48                    JZ 0x00441675
0044162d  8a 45 7c                 MOV AL,byte ptr [EBP + 0x7c]
00441630  84 c0                    TEST AL,AL
00441632  75 41                    JNZ 0x00441675
00441634  8b 87 bc 00 00 00        MOV EAX,dword ptr [EDI + 0xbc]
0044163a  85 c0                    TEST EAX,EAX
0044163c  74 37                    JZ 0x00441675
0044163e  8b 45 00                 MOV EAX,dword ptr [EBP]
00441641  8d 74 24 10              LEA ESI,[ESP + 0x10]
00441645  e8 96 66 fc ff           CALL 0x00407ce0
0044164a  8b 4f 78                 MOV ECX,dword ptr [EDI + 0x78]
0044164d  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00441651  8b 77 7c                 MOV ESI,dword ptr [EDI + 0x7c]
00441654  8b 97 bc 00 00 00        MOV EDX,dword ptr [EDI + 0xbc]
0044165a  2b c1                    SUB EAX,ECX
0044165c  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00441660  1b ce                    SBB ECX,ESI
00441662  51                       PUSH ECX
00441663  50                       PUSH EAX
00441664  8b 85 a0 00 00 00        MOV EAX,dword ptr [EBP + 0xa0]
0044166a  52                       PUSH EDX
0044166b  50                       PUSH EAX
0044166c  ff 95 9c 00 00 00        CALL dword ptr [EBP + 0x9c]
00441672  83 c4 10                 ADD ESP,0x10
00441675  83 fb 65                 CMP EBX,0x65
00441678  75 13                    JNZ 0x0044168d
0044167a  8b f5                    MOV ESI,EBP
0044167c  e8 bf 3d fd ff           CALL 0x00415440
00441681  85 c0                    TEST EAX,EAX
00441683  89 47 58                 MOV dword ptr [EDI + 0x58],EAX
00441686  74 05                    JZ 0x0044168d
00441688  bb 01 00 00 00           MOV EBX,0x1
0044168d  89 5d 14                 MOV dword ptr [EBP + 0x14],EBX
00441690  8b 4f 58                 MOV ECX,dword ptr [EDI + 0x58]
00441693  8b 37                    MOV ESI,dword ptr [EDI]
00441695  e8 26 2a ff ff           CALL 0x004340c0
0044169a  83 f8 07                 CMP EAX,0x7
0044169d  5e                       POP ESI
0044169e  75 03                    JNZ 0x004416a3
004416a0  89 47 58                 MOV dword ptr [EDI + 0x58],EAX
004416a3  8a 47 68                 MOV AL,byte ptr [EDI + 0x68]
004416a6  84 c0                    TEST AL,AL
004416a8  74 12                    JZ 0x004416bc
004416aa  83 fb 64                 CMP EBX,0x64
004416ad  74 0d                    JZ 0x004416bc
004416af  83 fb 65                 CMP EBX,0x65
004416b2  74 08                    JZ 0x004416bc
004416b4  8b 7f 58                 MOV EDI,dword ptr [EDI + 0x58]
004416b7  89 7d 14                 MOV dword ptr [EBP + 0x14],EDI
004416ba  8b df                    MOV EBX,EDI
004416bc  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004416bf  23 c3                    AND EAX,EBX
004416c1  5b                       POP EBX
004416c2  5f                       POP EDI
004416c3  5d                       POP EBP
004416c4  83 c4 08                 ADD ESP,0x8
004416c7  c3                       RET
