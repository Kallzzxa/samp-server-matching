; __stbuf @ 0x004a3e8e, 136 bytes
004a3e8e  56                       PUSH ESI
004a3e8f  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004a3e93  ff 76 10                 PUSH dword ptr [ESI + 0x10]
004a3e96  e8 07 89 00 00           CALL 0x004ac7a2
004a3e9b  85 c0                    TEST EAX,EAX
004a3e9d  59                       POP ECX
004a3e9e  74 72                    JZ 0x004a3f12
004a3ea0  81 fe 38 be 4e 00        CMP ESI,0x4ebe38
004a3ea6  75 04                    JNZ 0x004a3eac
004a3ea8  33 c0                    XOR EAX,EAX
004a3eaa  eb 0b                    JMP 0x004a3eb7
004a3eac  81 fe 58 be 4e 00        CMP ESI,0x4ebe58
004a3eb2  75 5e                    JNZ 0x004a3f12
004a3eb4  33 c0                    XOR EAX,EAX
004a3eb6  40                       INC EAX
004a3eb7  ff 05 bc c1 51 00        INC dword ptr [0x0051c1bc]
004a3ebd  66 f7 46 0c 0c 01        TEST word ptr [ESI + 0xc],0x10c
004a3ec3  75 4d                    JNZ 0x004a3f12
004a3ec5  53                       PUSH EBX
004a3ec6  57                       PUSH EDI
004a3ec7  8d 3c 85 90 c3 51 00     LEA EDI,[EAX*0x4 + 0x51c390]
004a3ece  83 3f 00                 CMP dword ptr [EDI],0x0
004a3ed1  bb 00 10 00 00           MOV EBX,0x1000
004a3ed6  75 20                    JNZ 0x004a3ef8
004a3ed8  53                       PUSH EBX
004a3ed9  e8 76 b7 ff ff           CALL 0x0049f654
004a3ede  85 c0                    TEST EAX,EAX
004a3ee0  59                       POP ECX
004a3ee1  89 07                    MOV dword ptr [EDI],EAX
004a3ee3  75 13                    JNZ 0x004a3ef8
004a3ee5  8d 46 14                 LEA EAX,[ESI + 0x14]
004a3ee8  6a 02                    PUSH 0x2
004a3eea  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
004a3eed  89 06                    MOV dword ptr [ESI],EAX
004a3eef  58                       POP EAX
004a3ef0  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
004a3ef3  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004a3ef6  eb 0d                    JMP 0x004a3f05
004a3ef8  8b 3f                    MOV EDI,dword ptr [EDI]
004a3efa  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
004a3efd  89 3e                    MOV dword ptr [ESI],EDI
004a3eff  89 5e 18                 MOV dword ptr [ESI + 0x18],EBX
004a3f02  89 5e 04                 MOV dword ptr [ESI + 0x4],EBX
004a3f05  66 81 4e 0c 02 11        OR word ptr [ESI + 0xc],0x1102
004a3f0b  5f                       POP EDI
004a3f0c  33 c0                    XOR EAX,EAX
004a3f0e  5b                       POP EBX
004a3f0f  40                       INC EAX
004a3f10  5e                       POP ESI
004a3f11  c3                       RET
004a3f12  33 c0                    XOR EAX,EAX
004a3f14  5e                       POP ESI
004a3f15  c3                       RET
