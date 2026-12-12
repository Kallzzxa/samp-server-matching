; FUN_0048ec30 @ 0x0048ec30, 141 bytes
0048ec30  53                       PUSH EBX
0048ec31  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0048ec35  57                       PUSH EDI
0048ec36  53                       PUSH EBX
0048ec37  e8 a4 f3 ff ff           CALL 0x0048dfe0
0048ec3c  8b f8                    MOV EDI,EAX
0048ec3e  83 c4 04                 ADD ESP,0x4
0048ec41  85 ff                    TEST EDI,EDI
0048ec43  75 08                    JNZ 0x0048ec4d
0048ec45  5f                       POP EDI
0048ec46  b8 02 00 00 00           MOV EAX,0x2
0048ec4b  5b                       POP EBX
0048ec4c  c3                       RET
0048ec4d  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048ec51  55                       PUSH EBP
0048ec52  56                       PUSH ESI
0048ec53  50                       PUSH EAX
0048ec54  57                       PUSH EDI
0048ec55  e8 e6 cf ff ff           CALL 0x0048bc40
0048ec5a  8b 6c 24 44              MOV EBP,dword ptr [ESP + 0x44]
0048ec5e  8b f0                    MOV ESI,EAX
0048ec60  83 c4 08                 ADD ESP,0x8
0048ec63  85 f6                    TEST ESI,ESI
0048ec65  75 44                    JNZ 0x0048ecab
0048ec67  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0048ec6b  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0048ec6f  51                       PUSH ECX
0048ec70  52                       PUSH EDX
0048ec71  57                       PUSH EDI
0048ec72  e8 59 fe ff ff           CALL 0x0048ead0
0048ec77  8b f0                    MOV ESI,EAX
0048ec79  83 c4 0c                 ADD ESP,0xc
0048ec7c  85 f6                    TEST ESI,ESI
0048ec7e  75 2b                    JNZ 0x0048ecab
0048ec80  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0048ec84  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0048ec88  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0048ec8c  55                       PUSH EBP
0048ec8d  53                       PUSH EBX
0048ec8e  50                       PUSH EAX
0048ec8f  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0048ec93  51                       PUSH ECX
0048ec94  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0048ec98  52                       PUSH EDX
0048ec99  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0048ec9d  50                       PUSH EAX
0048ec9e  51                       PUSH ECX
0048ec9f  52                       PUSH EDX
0048eca0  57                       PUSH EDI
0048eca1  e8 da fe ff ff           CALL 0x0048eb80
0048eca6  83 c4 24                 ADD ESP,0x24
0048eca9  8b f0                    MOV ESI,EAX
0048ecab  55                       PUSH EBP
0048ecac  53                       PUSH EBX
0048ecad  57                       PUSH EDI
0048ecae  e8 cd f3 ff ff           CALL 0x0048e080
0048ecb3  83 c4 0c                 ADD ESP,0xc
0048ecb6  8b c6                    MOV EAX,ESI
0048ecb8  5e                       POP ESI
0048ecb9  5d                       POP EBP
0048ecba  5f                       POP EDI
0048ecbb  5b                       POP EBX
0048ecbc  c3                       RET
