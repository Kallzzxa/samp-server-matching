; FUN_0044aa60 @ 0x0044aa60, 149 bytes
0044aa60  53                       PUSH EBX
0044aa61  55                       PUSH EBP
0044aa62  56                       PUSH ESI
0044aa63  57                       PUSH EDI
0044aa64  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0044aa68  e8 b3 1c fd ff           CALL 0x0041c720
0044aa6d  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0044aa71  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0044aa75  8b d8                    MOV EBX,EAX
0044aa77  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044aa7b  50                       PUSH EAX
0044aa7c  51                       PUSH ECX
0044aa7d  55                       PUSH EBP
0044aa7e  57                       PUSH EDI
0044aa7f  e8 8c ff ff ff           CALL 0x0044aa10
0044aa84  8b f0                    MOV ESI,EAX
0044aa86  83 c4 10                 ADD ESP,0x10
0044aa89  85 f6                    TEST ESI,ESI
0044aa8b  74 63                    JZ 0x0044aaf0
0044aa8d  8b 57 48                 MOV EDX,dword ptr [EDI + 0x48]
0044aa90  42                       INC EDX
0044aa91  8b c2                    MOV EAX,EDX
0044aa93  50                       PUSH EAX
0044aa94  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044aa98  89 57 48                 MOV dword ptr [EDI + 0x48],EDX
0044aa9b  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0044aa9f  52                       PUSH EDX
0044aaa0  50                       PUSH EAX
0044aaa1  6a 6c                    PUSH 0x6c
0044aaa3  8b c3                    MOV EAX,EBX
0044aaa5  e8 26 a3 fc ff           CALL 0x00414dd0
0044aaaa  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0044aaad  ff 40 10                 INC dword ptr [EAX + 0x10]
0044aab0  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0044aab3  53                       PUSH EBX
0044aab4  b9 ee ff ff ff           MOV ECX,0xffffffee
0044aab9  83 c8 ff                 OR EAX,0xffffffff
0044aabc  e8 4f a6 fc ff           CALL 0x00415110
0044aac1  8b 45 00                 MOV EAX,dword ptr [EBP]
0044aac4  83 c4 14                 ADD ESP,0x14
0044aac7  85 c0                    TEST EAX,EAX
0044aac9  74 18                    JZ 0x0044aae3
0044aacb  8b 0f                    MOV ECX,dword ptr [EDI]
0044aacd  f7 41 0c 00 00 00 02     TEST dword ptr [ECX + 0xc],0x2000000
0044aad4  75 0d                    JNZ 0x0044aae3
0044aad6  5f                       POP EDI
0044aad7  5e                       POP ESI
0044aad8  5d                       POP EBP
0044aad9  8b c3                    MOV EAX,EBX
0044aadb  b2 01                    MOV DL,0x1
0044aadd  5b                       POP EBX
0044aade  e9 7d 2b fc ff           JMP 0x0040d660
0044aae3  5f                       POP EDI
0044aae4  5e                       POP ESI
0044aae5  5d                       POP EBP
0044aae6  8b c3                    MOV EAX,EBX
0044aae8  32 d2                    XOR DL,DL
0044aaea  5b                       POP EBX
0044aaeb  e9 70 2b fc ff           JMP 0x0040d660
0044aaf0  5f                       POP EDI
0044aaf1  5e                       POP ESI
0044aaf2  5d                       POP EBP
0044aaf3  5b                       POP EBX
0044aaf4  c3                       RET
