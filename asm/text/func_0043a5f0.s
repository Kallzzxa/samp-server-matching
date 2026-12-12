; FUN_0043a5f0 @ 0x0043a5f0, 787 bytes
0043a5f0  53                       PUSH EBX
0043a5f1  8b d8                    MOV EBX,EAX
0043a5f3  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0043a5f7  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0043a5fd  e8 0e fe ff ff           CALL 0x0043a410
0043a602  85 c0                    TEST EAX,EAX
0043a604  0f 85 f7 02 00 00        JNZ 0x0043a901
0043a60a  a1 2c a1 4c 00           MOV EAX,[0x004ca12c]
0043a60f  85 c0                    TEST EAX,EAX
0043a611  55                       PUSH EBP
0043a612  56                       PUSH ESI
0043a613  75 04                    JNZ 0x0043a619
0043a615  33 f6                    XOR ESI,ESI
0043a617  eb 1b                    JMP 0x0043a634
0043a619  84 ff                    TEST BH,BH
0043a61b  79 04                    JNS 0x0043a621
0043a61d  33 f6                    XOR ESI,ESI
0043a61f  eb 13                    JMP 0x0043a634
0043a621  f7 c3 00 00 01 00        TEST EBX,0x10000
0043a627  be 01 00 00 00           MOV ESI,0x1
0043a62c  75 06                    JNZ 0x0043a634
0043a62e  8b 35 30 a1 4c 00        MOV ESI,dword ptr [0x004ca130]
0043a634  f7 c3 00 00 04 00        TEST EBX,0x40000
0043a63a  74 08                    JZ 0x0043a644
0043a63c  81 e3 ff ff fd ff        AND EBX,0xfffdffff
0043a642  eb 0f                    JMP 0x0043a653
0043a644  a1 dc a1 4c 00           MOV EAX,[0x004ca1dc]
0043a649  85 c0                    TEST EAX,EAX
0043a64b  74 06                    JZ 0x0043a653
0043a64d  81 cb 00 00 02 00        OR EBX,0x20000
0043a653  b8 e8 01 00 00           MOV EAX,0x1e8
0043a658  81 e3 e7 00 fe ff        AND EBX,0xfffe00e7
0043a65e  e8 9d 82 fd ff           CALL 0x00412900
0043a663  8b e8                    MOV EBP,EAX
0043a665  85 ed                    TEST EBP,EBP
0043a667  0f 84 4a 02 00 00        JZ 0x0043a8b7
0043a66d  85 f6                    TEST ESI,ESI
0043a66f  74 21                    JZ 0x0043a692
0043a671  6a 01                    PUSH 0x1
0043a673  e8 98 d7 fc ff           CALL 0x00407e10
0043a678  83 c4 04                 ADD ESP,0x4
0043a67b  85 c0                    TEST EAX,EAX
0043a67d  89 45 44                 MOV dword ptr [EBP + 0x44],EAX
0043a680  75 10                    JNZ 0x0043a692
0043a682  55                       PUSH EBP
0043a683  e8 48 da fc ff           CALL 0x004080d0
0043a688  83 c4 04                 ADD ESP,0x4
0043a68b  33 ed                    XOR EBP,EBP
0043a68d  e9 25 02 00 00           JMP 0x0043a8b7
0043a692  8b 4d 44                 MOV ECX,dword ptr [EBP + 0x44]
0043a695  57                       PUSH EDI
0043a696  51                       PUSH ECX
0043a697  e8 b4 d7 fc ff           CALL 0x00407e50
0043a69c  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0043a69f  8d 95 b0 01 00 00        LEA EDX,[EBP + 0x1b0]
0043a6a5  c7 45 18 ff 00 00 00     MOV dword ptr [EBP + 0x18],0xff
0043a6ac  c7 45 04 02 00 00 00     MOV dword ptr [EBP + 0x4],0x2
0043a6b3  c7 45 38 06 79 3b f0     MOV dword ptr [EBP + 0x38],0xf03b7906
0043a6ba  89 55 08                 MOV dword ptr [EBP + 0x8],EDX
0043a6bd  8d 7d 48                 LEA EDI,[EBP + 0x48]
0043a6c0  b9 0b 00 00 00           MOV ECX,0xb
0043a6c5  be 40 5d 4b 00           MOV ESI,0x4b5d40
0043a6ca  f3 a5                    MOVSD.REP ES:EDI,ESI
0043a6cc  0d 00 08 10 08           OR EAX,0x8100800
0043a6d1  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
0043a6d4  8d 85 90 01 00 00        LEA EAX,[EBP + 0x190]
0043a6da  c6 45 1c 01              MOV byte ptr [EBP + 0x1c],0x1
0043a6de  c6 45 20 ff              MOV byte ptr [EBP + 0x20],0xff
0043a6e2  c7 45 24 00 00 00 00     MOV dword ptr [EBP + 0x24],0x0
0043a6e9  e8 f2 e8 fc ff           CALL 0x00408fe0
0043a6ee  8d 85 14 01 00 00        LEA EAX,[EBP + 0x114]
0043a6f4  e8 e7 e8 fc ff           CALL 0x00408fe0
0043a6f9  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0043a6fd  56                       PUSH ESI
0043a6fe  e8 bd 7c fd ff           CALL 0x004123c0
0043a703  83 c4 08                 ADD ESP,0x8
0043a706  85 c0                    TEST EAX,EAX
0043a708  89 45 00                 MOV dword ptr [EBP],EAX
0043a70b  5f                       POP EDI
0043a70c  75 17                    JNZ 0x0043a725
0043a70e  56                       PUSH ESI
0043a70f  68 e4 89 4b 00           PUSH 0x4b89e4
0043a714  6a 01                    PUSH 0x1
0043a716  8b c5                    MOV EAX,EBP
0043a718  e8 73 52 ff ff           CALL 0x0042f990
0043a71d  83 c4 0c                 ADD ESP,0xc
0043a720  e9 86 01 00 00           JMP 0x0043a8ab
0043a725  6a 00                    PUSH 0x0
0043a727  68 10 14 41 00           PUSH 0x411410
0043a72c  6a 00                    PUSH 0x0
0043a72e  6a 01                    PUSH 0x1
0043a730  6a 01                    PUSH 0x1
0043a732  55                       PUSH EBP
0043a733  b8 a0 71 4b 00           MOV EAX,0x4b71a0
0043a738  e8 63 91 ff ff           CALL 0x004338a0
0043a73d  6a 00                    PUSH 0x0
0043a73f  68 10 14 41 00           PUSH 0x411410
0043a744  6a 00                    PUSH 0x0
0043a746  6a 01                    PUSH 0x1
0043a748  6a 03                    PUSH 0x3
0043a74a  55                       PUSH EBP
0043a74b  b8 a0 71 4b 00           MOV EAX,0x4b71a0
0043a750  e8 4b 91 ff ff           CALL 0x004338a0
0043a755  6a 00                    PUSH 0x0
0043a757  68 10 14 41 00           PUSH 0x411410
0043a75c  6a 00                    PUSH 0x0
0043a75e  6a 01                    PUSH 0x1
0043a760  6a 02                    PUSH 0x2
0043a762  55                       PUSH EBP
0043a763  b8 a0 71 4b 00           MOV EAX,0x4b71a0
0043a768  e8 33 91 ff ff           CALL 0x004338a0
0043a76d  83 c4 48                 ADD ESP,0x48
0043a770  6a 00                    PUSH 0x0
0043a772  68 10 14 41 00           PUSH 0x411410
0043a777  6a 01                    PUSH 0x1
0043a779  6a 00                    PUSH 0x0
0043a77b  6a 01                    PUSH 0x1
0043a77d  55                       PUSH EBP
0043a77e  b8 dc 89 4b 00           MOV EAX,0x4b89dc
0043a783  e8 18 91 ff ff           CALL 0x004338a0
0043a788  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
0043a78b  83 c4 18                 ADD ESP,0x18
0043a78e  84 c0                    TEST AL,AL
0043a790  0f 85 15 01 00 00        JNZ 0x0043a8ab
0043a796  6a 01                    PUSH 0x1
0043a798  33 d2                    XOR EDX,EDX
0043a79a  b8 a0 71 4b 00           MOV EAX,0x4b71a0
0043a79f  8b cd                    MOV ECX,EBP
0043a7a1  e8 3a 0f fe ff           CALL 0x0041b6e0
0043a7a6  6a 00                    PUSH 0x0
0043a7a8  68 90 14 41 00           PUSH 0x411490
0043a7ad  6a 00                    PUSH 0x0
0043a7af  6a 02                    PUSH 0x2
0043a7b1  89 45 2c                 MOV dword ptr [EBP + 0x2c],EAX
0043a7b4  6a 01                    PUSH 0x1
0043a7b6  55                       PUSH EBP
0043a7b7  b8 d4 89 4b 00           MOV EAX,0x4b89d4
0043a7bc  e8 df 90 ff ff           CALL 0x004338a0
0043a7c1  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043a7c4  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043a7c8  83 c0 04                 ADD EAX,0x4
0043a7cb  50                       PUSH EAX
0043a7cc  68 d0 07 00 00           PUSH 0x7d0
0043a7d1  8b d3                    MOV EDX,EBX
0043a7d3  51                       PUSH ECX
0043a7d4  81 ca 00 01 00 00        OR EDX,0x100
0043a7da  33 c0                    XOR EAX,EAX
0043a7dc  8b cd                    MOV ECX,EBP
0043a7de  89 5d 10                 MOV dword ptr [EBP + 0x10],EBX
0043a7e1  e8 ba fe fe ff           CALL 0x0042a6a0
0043a7e6  83 c4 28                 ADD ESP,0x28
0043a7e9  85 c0                    TEST EAX,EAX
0043a7eb  74 1e                    JZ 0x0043a80b
0043a7ed  3d 0a 0c 00 00           CMP EAX,0xc0a
0043a7f2  75 05                    JNZ 0x0043a7f9
0043a7f4  b8 07 00 00 00           MOV EAX,0x7
0043a7f9  6a 00                    PUSH 0x0
0043a7fb  50                       PUSH EAX
0043a7fc  8b c5                    MOV EAX,EBP
0043a7fe  e8 8d 51 ff ff           CALL 0x0042f990
0043a803  83 c4 08                 ADD ESP,0x8
0043a806  e9 a0 00 00 00           JMP 0x0043a8ab
0043a80b  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043a80e  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0043a811  55                       PUSH EBP
0043a812  e8 49 11 fe ff           CALL 0x0041b960
0043a817  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043a81a  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
0043a81d  55                       PUSH EBP
0043a81e  33 c0                    XOR EAX,EAX
0043a820  e8 3b 11 fe ff           CALL 0x0041b960
0043a825  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043a828  89 42 1c                 MOV dword ptr [EDX + 0x1c],EAX
0043a82b  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043a82e  c7 00 cc 89 4b 00        MOV dword ptr [EAX],0x4b89cc
0043a834  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043a837  c6 41 09 03              MOV byte ptr [ECX + 0x9],0x3
0043a83b  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0043a83e  c7 42 10 7c 25 4b 00     MOV dword ptr [EDX + 0x10],0x4b257c
0043a845  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043a848  c6 40 19 01              MOV byte ptr [EAX + 0x19],0x1
0043a84c  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
0043a84f  83 c4 08                 ADD ESP,0x8
0043a852  84 c0                    TEST AL,AL
0043a854  c7 45 38 97 a6 29 a0     MOV dword ptr [EBP + 0x38],0xa029a697
0043a85b  75 4e                    JNZ 0x0043a8ab
0043a85d  6a 00                    PUSH 0x0
0043a85f  6a 00                    PUSH 0x0
0043a861  8b c5                    MOV EAX,EBP
0043a863  e8 28 51 ff ff           CALL 0x0042f990
0043a868  8b f5                    MOV ESI,EBP
0043a86a  e8 81 dd ff ff           CALL 0x004385f0
0043a86f  55                       PUSH EBP
0043a870  e8 ab 72 ff ff           CALL 0x00431b20
0043a875  55                       PUSH EBP
0043a876  e8 85 88 fe ff           CALL 0x00423100
0043a87b  83 c4 10                 ADD ESP,0x10
0043a87e  85 c0                    TEST EAX,EAX
0043a880  75 29                    JNZ 0x0043a8ab
0043a882  50                       PUSH EAX
0043a883  50                       PUSH EAX
0043a884  8b c5                    MOV EAX,EBP
0043a886  e8 05 51 ff ff           CALL 0x0042f990
0043a88b  a1 3c a1 4c 00           MOV EAX,[0x004ca13c]
0043a890  8b 0d 38 a1 4c 00        MOV ECX,dword ptr [0x004ca138]
0043a896  6a 00                    PUSH 0x0
0043a898  e8 f3 d0 fd ff           CALL 0x00417990
0043a89d  68 e8 03 00 00           PUSH 0x3e8
0043a8a2  55                       PUSH EBP
0043a8a3  e8 08 fd ff ff           CALL 0x0043a5b0
0043a8a8  83 c4 14                 ADD ESP,0x14
0043a8ab  8b 4d 44                 MOV ECX,dword ptr [EBP + 0x44]
0043a8ae  51                       PUSH ECX
0043a8af  e8 dc d5 fc ff           CALL 0x00407e90
0043a8b4  83 c4 04                 ADD ESP,0x4
0043a8b7  55                       PUSH EBP
0043a8b8  e8 43 88 fe ff           CALL 0x00423100
0043a8bd  8b f0                    MOV ESI,EAX
0043a8bf  83 c4 04                 ADD ESP,0x4
0043a8c2  83 fe 07                 CMP ESI,0x7
0043a8c5  75 1e                    JNZ 0x0043a8e5
0043a8c7  55                       PUSH EBP
0043a8c8  e8 13 8c ff ff           CALL 0x004334e0
0043a8cd  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043a8d1  33 ed                    XOR EBP,EBP
0043a8d3  8b ce                    MOV ECX,ESI
0043a8d5  83 c4 04                 ADD ESP,0x4
0043a8d8  33 f6                    XOR ESI,ESI
0043a8da  89 2a                    MOV dword ptr [EDX],EBP
0043a8dc  e8 df 97 ff ff           CALL 0x004340c0
0043a8e1  5e                       POP ESI
0043a8e2  5d                       POP EBP
0043a8e3  5b                       POP EBX
0043a8e4  c3                       RET
0043a8e5  85 f6                    TEST ESI,ESI
0043a8e7  74 07                    JZ 0x0043a8f0
0043a8e9  c7 45 38 90 12 77 4b     MOV dword ptr [EBP + 0x38],0x4b771290
0043a8f0  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043a8f4  8b ce                    MOV ECX,ESI
0043a8f6  33 f6                    XOR ESI,ESI
0043a8f8  89 2a                    MOV dword ptr [EDX],EBP
0043a8fa  e8 c1 97 ff ff           CALL 0x004340c0
0043a8ff  5e                       POP ESI
0043a900  5d                       POP EBP
0043a901  5b                       POP EBX
0043a902  c3                       RET
