; FUN_0048eb80 @ 0x0048eb80, 165 bytes
0048eb80  83 ec 10                 SUB ESP,0x10
0048eb83  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0048eb87  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0048eb8b  53                       PUSH EBX
0048eb8c  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0048eb90  55                       PUSH EBP
0048eb91  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
0048eb95  8b 4d 00                 MOV ECX,dword ptr [EBP]
0048eb98  56                       PUSH ESI
0048eb99  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0048eb9d  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0048eba1  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0048eba5  51                       PUSH ECX
0048eba6  89 56 68                 MOV dword ptr [ESI + 0x68],EDX
0048eba9  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0048ebad  52                       PUSH EDX
0048ebae  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0048ebb2  8d 44 24 14              LEA EAX,[ESP + 0x14]
0048ebb6  6a 00                    PUSH 0x0
0048ebb8  89 86 bc 00 00 00        MOV dword ptr [ESI + 0xbc],EAX
0048ebbe  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0048ebc2  53                       PUSH EBX
0048ebc3  50                       PUSH EAX
0048ebc4  56                       PUSH ESI
0048ebc5  c7 44 24 24 00 ea 48 00  MOV dword ptr [ESP + 0x24],0x48ea00
0048ebcd  c7 44 24 30 00 00 00 00  MOV dword ptr [ESP + 0x30],0x0
0048ebd5  e8 e6 fd ff ff           CALL 0x0048e9c0
0048ebda  83 c4 18                 ADD ESP,0x18
0048ebdd  85 c0                    TEST EAX,EAX
0048ebdf  75 24                    JNZ 0x0048ec05
0048ebe1  57                       PUSH EDI
0048ebe2  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
0048ebe6  e8 65 fe ff ff           CALL 0x0048ea50
0048ebeb  85 c0                    TEST EAX,EAX
0048ebed  5f                       POP EDI
0048ebee  75 15                    JNZ 0x0048ec05
0048ebf0  8b 56 78                 MOV EDX,dword ptr [ESI + 0x78]
0048ebf3  33 c9                    XOR ECX,ECX
0048ebf5  3b d3                    CMP EDX,EBX
0048ebf7  75 07                    JNZ 0x0048ec00
0048ebf9  8b 56 7c                 MOV EDX,dword ptr [ESI + 0x7c]
0048ebfc  3b d1                    CMP EDX,ECX
0048ebfe  74 05                    JZ 0x0048ec05
0048ec00  b8 0b 00 00 00           MOV EAX,0xb
0048ec05  8b 55 00                 MOV EDX,dword ptr [EBP]
0048ec08  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048ec0c  2b d1                    SUB EDX,ECX
0048ec0e  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0048ec12  85 c9                    TEST ECX,ECX
0048ec14  5e                       POP ESI
0048ec15  89 55 00                 MOV dword ptr [EBP],EDX
0048ec18  5d                       POP EBP
0048ec19  5b                       POP EBX
0048ec1a  74 05                    JZ 0x0048ec21
0048ec1c  b8 07 00 00 00           MOV EAX,0x7
0048ec21  83 c4 10                 ADD ESP,0x10
0048ec24  c3                       RET
