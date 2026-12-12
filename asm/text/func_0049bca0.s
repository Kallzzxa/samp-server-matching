; FUN_0049bca0 @ 0x0049bca0, 583 bytes
0049bca0  81 ec 80 00 00 00        SUB ESP,0x80
0049bca6  53                       PUSH EBX
0049bca7  8b 9c 24 8c 00 00 00     MOV EBX,dword ptr [ESP + 0x8c]
0049bcae  55                       PUSH EBP
0049bcaf  8b ac 24 9c 00 00 00     MOV EBP,dword ptr [ESP + 0x9c]
0049bcb6  56                       PUSH ESI
0049bcb7  57                       PUSH EDI
0049bcb8  8b bc 24 a0 00 00 00     MOV EDI,dword ptr [ESP + 0xa0]
0049bcbf  55                       PUSH EBP
0049bcc0  57                       PUSH EDI
0049bcc1  53                       PUSH EBX
0049bcc2  8b f1                    MOV ESI,ECX
0049bcc4  e8 77 ff ff ff           CALL 0x0049bc40
0049bcc9  8d 45 20                 LEA EAX,[EBP + 0x20]
0049bccc  8b ac 24 9c 00 00 00     MOV EBP,dword ptr [ESP + 0x9c]
0049bcd3  50                       PUSH EAX
0049bcd4  8b 84 24 98 00 00 00     MOV EAX,dword ptr [ESP + 0x98]
0049bcdb  55                       PUSH EBP
0049bcdc  50                       PUSH EAX
0049bcdd  8b ce                    MOV ECX,ESI
0049bcdf  e8 0c fd ff ff           CALL 0x0049b9f0
0049bce4  8b 94 24 94 00 00 00     MOV EDX,dword ptr [ESP + 0x94]
0049bceb  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0049bcef  51                       PUSH ECX
0049bcf0  6a 03                    PUSH 0x3
0049bcf2  6a 04                    PUSH 0x4
0049bcf4  52                       PUSH EDX
0049bcf5  53                       PUSH EBX
0049bcf6  e8 c5 f5 ff ff           CALL 0x0049b2c0
0049bcfb  8b d8                    MOV EBX,EAX
0049bcfd  8d 44 24 24              LEA EAX,[ESP + 0x24]
0049bd01  50                       PUSH EAX
0049bd02  6a 03                    PUSH 0x3
0049bd04  6a 04                    PUSH 0x4
0049bd06  55                       PUSH EBP
0049bd07  57                       PUSH EDI
0049bd08  e8 b3 f5 ff ff           CALL 0x0049b2c0
0049bd0d  83 c4 28                 ADD ESP,0x28
0049bd10  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0049bd14  51                       PUSH ECX
0049bd15  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049bd19  8b f8                    MOV EDI,EAX
0049bd1b  52                       PUSH EDX
0049bd1c  8d 44 24 28              LEA EAX,[ESP + 0x28]
0049bd20  50                       PUSH EAX
0049bd21  8b ce                    MOV ECX,ESI
0049bd23  e8 18 ff ff ff           CALL 0x0049bc40
0049bd28  33 f6                    XOR ESI,ESI
0049bd2a  3b de                    CMP EBX,ESI
0049bd2c  89 74 24 50              MOV dword ptr [ESP + 0x50],ESI
0049bd30  89 74 24 54              MOV dword ptr [ESP + 0x54],ESI
0049bd34  89 74 24 58              MOV dword ptr [ESP + 0x58],ESI
0049bd38  89 74 24 5c              MOV dword ptr [ESP + 0x5c],ESI
0049bd3c  74 3f                    JZ 0x0049bd7d
0049bd3e  8d 4c 24 40              LEA ECX,[ESP + 0x40]
0049bd42  51                       PUSH ECX
0049bd43  6a 04                    PUSH 0x4
0049bd45  6a 08                    PUSH 0x8
0049bd47  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0049bd4b  52                       PUSH EDX
0049bd4c  8b c1                    MOV EAX,ECX
0049bd4e  50                       PUSH EAX
0049bd4f  e8 6c f5 ff ff           CALL 0x0049b2c0
0049bd54  83 c4 14                 ADD ESP,0x14
0049bd57  85 c0                    TEST EAX,EAX
0049bd59  74 22                    JZ 0x0049bd7d
0049bd5b  68 33 05 00 00           PUSH 0x533
0049bd60  68 34 02 4c 00           PUSH 0x4c0234
0049bd65  8d 4c 24 68              LEA ECX,[ESP + 0x68]
0049bd69  e8 f2 f2 ff ff           CALL 0x0049b060
0049bd6e  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049bd73  8d 4c 24 64              LEA ECX,[ESP + 0x64]
0049bd77  51                       PUSH ECX
0049bd78  e8 83 65 00 00           CALL 0x004a2300
0049bd7d  3b fe                    CMP EDI,ESI
0049bd7f  74 3f                    JZ 0x0049bdc0
0049bd81  8d 54 24 40              LEA EDX,[ESP + 0x40]
0049bd85  52                       PUSH EDX
0049bd86  6a 04                    PUSH 0x4
0049bd88  6a 08                    PUSH 0x8
0049bd8a  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
0049bd8e  50                       PUSH EAX
0049bd8f  8b ca                    MOV ECX,EDX
0049bd91  51                       PUSH ECX
0049bd92  e8 29 f5 ff ff           CALL 0x0049b2c0
0049bd97  83 c4 14                 ADD ESP,0x14
0049bd9a  85 c0                    TEST EAX,EAX
0049bd9c  74 22                    JZ 0x0049bdc0
0049bd9e  68 39 05 00 00           PUSH 0x539
0049bda3  68 34 02 4c 00           PUSH 0x4c0234
0049bda8  8d 4c 24 68              LEA ECX,[ESP + 0x68]
0049bdac  e8 af f2 ff ff           CALL 0x0049b060
0049bdb1  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049bdb6  8d 54 24 64              LEA EDX,[ESP + 0x64]
0049bdba  52                       PUSH EDX
0049bdbb  e8 40 65 00 00           CALL 0x004a2300
0049bdc0  3b de                    CMP EBX,ESI
0049bdc2  74 18                    JZ 0x0049bddc
0049bdc4  3b fe                    CMP EDI,ESI
0049bdc6  74 14                    JZ 0x0049bddc
0049bdc8  b8 08 00 00 00           MOV EAX,0x8
0049bdcd  8d 49 00                 LEA ECX,[ECX]
0049bdd0  ff 44 84 30              INC dword ptr [ESP + EAX*0x4 + 0x30]
0049bdd4  75 06                    JNZ 0x0049bddc
0049bdd6  40                       INC EAX
0049bdd7  83 f8 0c                 CMP EAX,0xc
0049bdda  72 f4                    JC 0x0049bdd0
0049bddc  8d 44 24 30              LEA EAX,[ESP + 0x30]
0049bde0  50                       PUSH EAX
0049bde1  8b 84 24 a8 00 00 00     MOV EAX,dword ptr [ESP + 0xa8]
0049bde8  6a 06                    PUSH 0x6
0049bdea  6a 0c                    PUSH 0xc
0049bdec  83 c0 20                 ADD EAX,0x20
0049bdef  50                       PUSH EAX
0049bdf0  8d 4c 24 40              LEA ECX,[ESP + 0x40]
0049bdf4  51                       PUSH ECX
0049bdf5  e8 46 f5 ff ff           CALL 0x0049b340
0049bdfa  83 c4 14                 ADD ESP,0x14
0049bdfd  85 c0                    TEST EAX,EAX
0049bdff  74 22                    JZ 0x0049be23
0049be01  68 46 05 00 00           PUSH 0x546
0049be06  68 34 02 4c 00           PUSH 0x4c0234
0049be0b  8d 4c 24 68              LEA ECX,[ESP + 0x68]
0049be0f  e8 4c f2 ff ff           CALL 0x0049b060
0049be14  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049be19  8d 54 24 64              LEA EDX,[ESP + 0x64]
0049be1d  52                       PUSH EDX
0049be1e  e8 dd 64 00 00           CALL 0x004a2300
0049be23  8b bc 24 a4 00 00 00     MOV EDI,dword ptr [ESP + 0xa4]
0049be2a  8d 44 24 30              LEA EAX,[ESP + 0x30]
0049be2e  50                       PUSH EAX
0049be2f  6a 08                    PUSH 0x8
0049be31  6a 0c                    PUSH 0xc
0049be33  8b c8                    MOV ECX,EAX
0049be35  57                       PUSH EDI
0049be36  51                       PUSH ECX
0049be37  e8 04 f5 ff ff           CALL 0x0049b340
0049be3c  83 c4 14                 ADD ESP,0x14
0049be3f  85 c0                    TEST EAX,EAX
0049be41  74 22                    JZ 0x0049be65
0049be43  68 4a 05 00 00           PUSH 0x54a
0049be48  68 34 02 4c 00           PUSH 0x4c0234
0049be4d  8d 4c 24 68              LEA ECX,[ESP + 0x68]
0049be51  e8 0a f2 ff ff           CALL 0x0049b060
0049be56  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049be5b  8d 54 24 64              LEA EDX,[ESP + 0x64]
0049be5f  52                       PUSH EDX
0049be60  e8 9b 64 00 00           CALL 0x004a2300
0049be65  b8 0a 00 00 00           MOV EAX,0xa
0049be6a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0049be70  39 74 84 30              CMP dword ptr [ESP + EAX*0x4 + 0x30],ESI
0049be74  75 42                    JNZ 0x0049beb8
0049be76  40                       INC EAX
0049be77  83 f8 0c                 CMP EAX,0xc
0049be7a  72 f4                    JC 0x0049be70
0049be7c  8d 47 10                 LEA EAX,[EDI + 0x10]
0049be7f  50                       PUSH EAX
0049be80  6a 0a                    PUSH 0xa
0049be82  6a 0a                    PUSH 0xa
0049be84  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
0049be88  51                       PUSH ECX
0049be89  50                       PUSH EAX
0049be8a  e8 31 f4 ff ff           CALL 0x0049b2c0
0049be8f  83 c4 14                 ADD ESP,0x14
0049be92  85 c0                    TEST EAX,EAX
0049be94  74 44                    JZ 0x0049beda
0049be96  68 59 05 00 00           PUSH 0x559
0049be9b  68 34 02 4c 00           PUSH 0x4c0234
0049bea0  8d 4c 24 68              LEA ECX,[ESP + 0x68]
0049bea4  e8 b7 f1 ff ff           CALL 0x0049b060
0049bea9  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049beae  8d 54 24 64              LEA EDX,[ESP + 0x64]
0049beb2  52                       PUSH EDX
0049beb3  e8 48 64 00 00           CALL 0x004a2300
0049beb8  68 55 05 00 00           PUSH 0x555
0049bebd  68 34 02 4c 00           PUSH 0x4c0234
0049bec2  8d 4c 24 68              LEA ECX,[ESP + 0x68]
0049bec6  e8 95 f1 ff ff           CALL 0x0049b060
0049becb  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049bed0  8d 44 24 64              LEA EAX,[ESP + 0x64]
0049bed4  50                       PUSH EAX
0049bed5  e8 26 64 00 00           CALL 0x004a2300
0049beda  5f                       POP EDI
0049bedb  5e                       POP ESI
0049bedc  5d                       POP EBP
0049bedd  5b                       POP EBX
0049bede  81 c4 80 00 00 00        ADD ESP,0x80
0049bee4  c2 14 00                 RET 0x14
