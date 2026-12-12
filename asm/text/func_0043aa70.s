; FUN_0043aa70 @ 0x0043aa70, 498 bytes
0043aa70  51                       PUSH ECX
0043aa71  55                       PUSH EBP
0043aa72  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0043aa76  57                       PUSH EDI
0043aa77  6a 10                    PUSH 0x10
0043aa79  e8 d2 ff ff ff           CALL 0x0043aa50
0043aa7e  8b f8                    MOV EDI,EAX
0043aa80  83 c4 04                 ADD ESP,0x4
0043aa83  85 ff                    TEST EDI,EDI
0043aa85  89 7c 24 08              MOV dword ptr [ESP + 0x8],EDI
0043aa89  75 09                    JNZ 0x0043aa94
0043aa8b  5f                       POP EDI
0043aa8c  b8 07 00 00 00           MOV EAX,0x7
0043aa91  5d                       POP EBP
0043aa92  59                       POP ECX
0043aa93  c3                       RET
0043aa94  33 c0                    XOR EAX,EAX
0043aa96  8b cf                    MOV ECX,EDI
0043aa98  89 01                    MOV dword ptr [ECX],EAX
0043aa9a  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0043aa9d  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0043aaa0  53                       PUSH EBX
0043aaa1  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
0043aaa4  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
0043aaa7  56                       PUSH ESI
0043aaa8  e8 d3 d8 fc ff           CALL 0x00408380
0043aaad  8b d8                    MOV EBX,EAX
0043aaaf  8d 53 53                 LEA EDX,[EBX + 0x53]
0043aab2  52                       PUSH EDX
0043aab3  e8 98 ff ff ff           CALL 0x0043aa50
0043aab8  8b f0                    MOV ESI,EAX
0043aaba  83 c4 04                 ADD ESP,0x4
0043aabd  85 f6                    TEST ESI,ESI
0043aabf  75 14                    JNZ 0x0043aad5
0043aac1  57                       PUSH EDI
0043aac2  e8 09 d6 fc ff           CALL 0x004080d0
0043aac7  83 c4 04                 ADD ESP,0x4
0043aaca  5e                       POP ESI
0043aacb  5b                       POP EBX
0043aacc  5f                       POP EDI
0043aacd  b8 07 00 00 00           MOV EAX,0x7
0043aad2  5d                       POP EBP
0043aad3  59                       POP ECX
0043aad4  c3                       RET
0043aad5  33 c0                    XOR EAX,EAX
0043aad7  b9 11 00 00 00           MOV ECX,0x11
0043aadc  8b fe                    MOV EDI,ESI
0043aade  f3 ab                    STOSD.REP ES:EDI
0043aae0  8d 46 44                 LEA EAX,[ESI + 0x44]
0043aae3  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0043aae6  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
0043aae9  51                       PUSH ECX
0043aaea  68 f4 89 4b 00           PUSH 0x4b89f4
0043aaef  50                       PUSH EAX
0043aaf0  83 c3 0f                 ADD EBX,0xf
0043aaf3  53                       PUSH EBX
0043aaf4  e8 f7 de fd ff           CALL 0x004189f0
0043aaf9  83 c4 10                 ADD ESP,0x10
0043aafc  e8 3f ed fc ff           CALL 0x00409840
0043ab01  8b 3d 54 d5 4e 00        MOV EDI,dword ptr [0x004ed554]
0043ab07  85 ff                    TEST EDI,EDI
0043ab09  74 1a                    JZ 0x0043ab25
0043ab0b  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
0043ab0e  8b ff                    MOV EDI,EDI
0043ab10  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0043ab13  8b d3                    MOV EDX,EBX
0043ab15  e8 36 d9 fc ff           CALL 0x00408450
0043ab1a  85 c0                    TEST EAX,EAX
0043ab1c  74 39                    JZ 0x0043ab57
0043ab1e  8b 7f 40                 MOV EDI,dword ptr [EDI + 0x40]
0043ab21  85 ff                    TEST EDI,EDI
0043ab23  75 eb                    JNZ 0x0043ab10
0043ab25  c7 46 10 ff ff ff ff     MOV dword ptr [ESI + 0x10],0xffffffff
0043ab2c  8b 15 54 d5 4e 00        MOV EDX,dword ptr [0x004ed554]
0043ab32  89 56 40                 MOV dword ptr [ESI + 0x40],EDX
0043ab35  6a 00                    PUSH 0x0
0043ab37  8b fe                    MOV EDI,ESI
0043ab39  89 35 54 d5 4e 00        MOV dword ptr [0x004ed554],ESI
0043ab3f  e8 ac d2 fc ff           CALL 0x00407df0
0043ab44  83 c4 04                 ADD ESP,0x4
0043ab47  85 c0                    TEST EAX,EAX
0043ab49  89 06                    MOV dword ptr [ESI],EAX
0043ab4b  75 48                    JNZ 0x0043ab95
0043ab4d  bb 07 00 00 00           MOV EBX,0x7
0043ab52  e9 ce 00 00 00           JMP 0x0043ac25
0043ab57  56                       PUSH ESI
0043ab58  e8 73 d5 fc ff           CALL 0x004080d0
0043ab5d  83 c4 04                 ADD ESP,0x4
0043ab60  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0043ab64  89 3e                    MOV dword ptr [ESI],EDI
0043ab66  ff 47 38                 INC dword ptr [EDI + 0x38]
0043ab69  89 75 18                 MOV dword ptr [EBP + 0x18],ESI
0043ab6c  e8 ef ec fc ff           CALL 0x00409860
0043ab71  8b 0f                    MOV ECX,dword ptr [EDI]
0043ab73  51                       PUSH ECX
0043ab74  e8 d7 d2 fc ff           CALL 0x00407e50
0043ab79  8b 57 3c                 MOV EDX,dword ptr [EDI + 0x3c]
0043ab7c  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0043ab7f  8b 07                    MOV EAX,dword ptr [EDI]
0043ab81  50                       PUSH EAX
0043ab82  89 77 3c                 MOV dword ptr [EDI + 0x3c],ESI
0043ab85  e8 06 d3 fc ff           CALL 0x00407e90
0043ab8a  83 c4 08                 ADD ESP,0x8
0043ab8d  5e                       POP ESI
0043ab8e  5b                       POP EBX
0043ab8f  5f                       POP EDI
0043ab90  33 c0                    XOR EAX,EAX
0043ab92  5d                       POP EBP
0043ab93  59                       POP ECX
0043ab94  c3                       RET
0043ab95  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0043ab98  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0043ab9b  6a 00                    PUSH 0x0
0043ab9d  6a 06                    PUSH 0x6
0043ab9f  8d 5e 08                 LEA EBX,[ESI + 0x8]
0043aba2  53                       PUSH EBX
0043aba3  50                       PUSH EAX
0043aba4  51                       PUSH ECX
0043aba5  e8 c6 34 fe ff           CALL 0x0041e070
0043abaa  83 c4 14                 ADD ESP,0x14
0043abad  85 c0                    TEST EAX,EAX
0043abaf  74 11                    JZ 0x0043abc2
0043abb1  68 84 76 00 00           PUSH 0x7684
0043abb6  e8 35 2c fe ff           CALL 0x0041d7f0
0043abbb  83 c4 04                 ADD ESP,0x4
0043abbe  8b d8                    MOV EBX,EAX
0043abc0  eb 63                    JMP 0x0043ac25
0043abc2  68 80 00 00 00           PUSH 0x80
0043abc7  ba 01 00 00 00           MOV EDX,0x1
0043abcc  b9 03 00 00 00           MOV ECX,0x3
0043abd1  e8 aa ec fc ff           CALL 0x00409880
0043abd6  83 c4 04                 ADD ESP,0x4
0043abd9  85 c0                    TEST EAX,EAX
0043abdb  75 16                    JNZ 0x0043abf3
0043abdd  50                       PUSH EAX
0043abde  50                       PUSH EAX
0043abdf  53                       PUSH EBX
0043abe0  e8 1b ea fc ff           CALL 0x00409600
0043abe5  83 c4 0c                 ADD ESP,0xc
0043abe8  85 c0                    TEST EAX,EAX
0043abea  74 07                    JZ 0x0043abf3
0043abec  bb 0a 12 00 00           MOV EBX,0x120a
0043abf1  eb 32                    JMP 0x0043ac25
0043abf3  ba 01 00 00 00           MOV EDX,0x1
0043abf8  68 80 00 00 00           PUSH 0x80
0043abfd  8b ca                    MOV ECX,EDX
0043abff  e8 7c ec fc ff           CALL 0x00409880
0043ac04  68 80 00 00 00           PUSH 0x80
0043ac09  ba 01 00 00 00           MOV EDX,0x1
0043ac0e  b9 02 00 00 00           MOV ECX,0x2
0043ac13  e8 68 ec fc ff           CALL 0x00409880
0043ac18  8b d8                    MOV EBX,EAX
0043ac1a  83 c4 08                 ADD ESP,0x8
0043ac1d  85 db                    TEST EBX,EBX
0043ac1f  0f 84 3b ff ff ff        JZ 0x0043ab60
0043ac25  ba 01 00 00 00           MOV EDX,0x1
0043ac2a  68 80 00 00 00           PUSH 0x80
0043ac2f  8b ca                    MOV ECX,EDX
0043ac31  e8 4a ec fc ff           CALL 0x00409880
0043ac36  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0043ac39  6a 00                    PUSH 0x0
0043ac3b  52                       PUSH EDX
0043ac3c  e8 df 86 fd ff           CALL 0x00413320
0043ac41  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043ac45  50                       PUSH EAX
0043ac46  e8 85 d4 fc ff           CALL 0x004080d0
0043ac4b  6a 00                    PUSH 0x0
0043ac4d  e8 7e d4 fc ff           CALL 0x004080d0
0043ac52  83 c4 14                 ADD ESP,0x14
0043ac55  e8 06 ec fc ff           CALL 0x00409860
0043ac5a  5e                       POP ESI
0043ac5b  8b c3                    MOV EAX,EBX
0043ac5d  5b                       POP EBX
0043ac5e  5f                       POP EDI
0043ac5f  5d                       POP EBP
0043ac60  59                       POP ECX
0043ac61  c3                       RET
