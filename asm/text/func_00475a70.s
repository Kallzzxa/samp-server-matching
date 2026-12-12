; FUN_00475a70 @ 0x00475a70, 170 bytes
00475a70  55                       PUSH EBP
00475a71  8b ec                    MOV EBP,ESP
00475a73  83 ec 0c                 SUB ESP,0xc
00475a76  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00475a7b  8b 40 18                 MOV EAX,dword ptr [EAX + 0x18]
00475a7e  85 c0                    TEST EAX,EAX
00475a80  53                       PUSH EBX
00475a81  56                       PUSH ESI
00475a82  57                       PUSH EDI
00475a83  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
00475a86  74 78                    JZ 0x00475b00
00475a88  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00475a8b  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00475a8e  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00475a91  8d 4d fc                 LEA ECX,[EBP + -0x4]
00475a94  51                       PUSH ECX
00475a95  52                       PUSH EDX
00475a96  50                       PUSH EAX
00475a97  e8 64 d6 f8 ff           CALL 0x00403100
00475a9c  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00475a9f  8d 4d f8                 LEA ECX,[EBP + -0x8]
00475aa2  51                       PUSH ECX
00475aa3  52                       PUSH EDX
00475aa4  e8 27 d7 f8 ff           CALL 0x004031d0
00475aa9  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00475aac  83 c4 14                 ADD ESP,0x14
00475aaf  85 c0                    TEST EAX,EAX
00475ab1  7e 28                    JLE 0x00475adb
00475ab3  8d 58 01                 LEA EBX,[EAX + 0x1]
00475ab6  8b c3                    MOV EAX,EBX
00475ab8  83 c0 03                 ADD EAX,0x3
00475abb  83 e0 fc                 AND EAX,0xfffffffc
00475abe  e8 ad 9a 02 00           CALL 0x0049f570
00475ac3  8b fc                    MOV EDI,ESP
00475ac5  85 ff                    TEST EDI,EDI
00475ac7  74 12                    JZ 0x00475adb
00475ac9  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00475acc  53                       PUSH EBX
00475acd  6a 00                    PUSH 0x0
00475acf  50                       PUSH EAX
00475ad0  57                       PUSH EDI
00475ad1  e8 7a d8 f8 ff           CALL 0x00403350
00475ad6  83 c4 10                 ADD ESP,0x10
00475ad9  eb 02                    JMP 0x00475add
00475adb  33 ff                    XOR EDI,EDI
00475add  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
00475ae0  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
00475ae3  51                       PUSH ECX
00475ae4  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
00475ae7  33 c0                    XOR EAX,EAX
00475ae9  8a 46 08                 MOV AL,byte ptr [ESI + 0x8]
00475aec  52                       PUSH EDX
00475aed  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00475af0  50                       PUSH EAX
00475af1  51                       PUSH ECX
00475af2  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
00475af5  52                       PUSH EDX
00475af6  57                       PUSH EDI
00475af7  e8 a4 f6 fe ff           CALL 0x004651a0
00475afc  3c ff                    CMP AL,0xff
00475afe  75 0d                    JNZ 0x00475b0d
00475b00  83 c8 ff                 OR EAX,0xffffffff
00475b03  8d 65 e8                 LEA ESP,[EBP + -0x18]
00475b06  5f                       POP EDI
00475b07  5e                       POP ESI
00475b08  5b                       POP EBX
00475b09  8b e5                    MOV ESP,EBP
00475b0b  5d                       POP EBP
00475b0c  c3                       RET
00475b0d  0f b6 c0                 MOVZX EAX,AL
00475b10  8d 65 e8                 LEA ESP,[EBP + -0x18]
00475b13  5f                       POP EDI
00475b14  5e                       POP ESI
00475b15  5b                       POP EBX
00475b16  8b e5                    MOV ESP,EBP
00475b18  5d                       POP EBP
00475b19  c3                       RET
