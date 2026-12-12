; _strncpy @ 0x004a1970, 292 bytes
004a1970  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004a1974  57                       PUSH EDI
004a1975  85 c9                    TEST ECX,ECX
004a1977  0f 84 92 00 00 00        JZ 0x004a1a0f
004a197d  56                       PUSH ESI
004a197e  53                       PUSH EBX
004a197f  8b d9                    MOV EBX,ECX
004a1981  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004a1985  f7 c6 03 00 00 00        TEST ESI,0x3
004a198b  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004a198f  75 0b                    JNZ 0x004a199c
004a1991  c1 e9 02                 SHR ECX,0x2
004a1994  0f 85 85 00 00 00        JNZ 0x004a1a1f
004a199a  eb 27                    JMP 0x004a19c3
004a199c  8a 06                    MOV AL,byte ptr [ESI]
004a199e  83 c6 01                 ADD ESI,0x1
004a19a1  88 07                    MOV byte ptr [EDI],AL
004a19a3  83 c7 01                 ADD EDI,0x1
004a19a6  83 e9 01                 SUB ECX,0x1
004a19a9  74 2b                    JZ 0x004a19d6
004a19ab  84 c0                    TEST AL,AL
004a19ad  74 2f                    JZ 0x004a19de
004a19af  f7 c6 03 00 00 00        TEST ESI,0x3
004a19b5  75 e5                    JNZ 0x004a199c
004a19b7  8b d9                    MOV EBX,ECX
004a19b9  c1 e9 02                 SHR ECX,0x2
004a19bc  75 61                    JNZ 0x004a1a1f
004a19be  83 e3 03                 AND EBX,0x3
004a19c1  74 13                    JZ 0x004a19d6
004a19c3  8a 06                    MOV AL,byte ptr [ESI]
004a19c5  83 c6 01                 ADD ESI,0x1
004a19c8  88 07                    MOV byte ptr [EDI],AL
004a19ca  83 c7 01                 ADD EDI,0x1
004a19cd  84 c0                    TEST AL,AL
004a19cf  74 37                    JZ 0x004a1a08
004a19d1  83 eb 01                 SUB EBX,0x1
004a19d4  75 ed                    JNZ 0x004a19c3
004a19d6  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a19da  5b                       POP EBX
004a19db  5e                       POP ESI
004a19dc  5f                       POP EDI
004a19dd  c3                       RET
004a19de  f7 c7 03 00 00 00        TEST EDI,0x3
004a19e4  74 16                    JZ 0x004a19fc
004a19e6  88 07                    MOV byte ptr [EDI],AL
004a19e8  83 c7 01                 ADD EDI,0x1
004a19eb  83 e9 01                 SUB ECX,0x1
004a19ee  0f 84 98 00 00 00        JZ 0x004a1a8c
004a19f4  f7 c7 03 00 00 00        TEST EDI,0x3
004a19fa  75 ea                    JNZ 0x004a19e6
004a19fc  8b d9                    MOV EBX,ECX
004a19fe  c1 e9 02                 SHR ECX,0x2
004a1a01  75 74                    JNZ 0x004a1a77
004a1a03  88 07                    MOV byte ptr [EDI],AL
004a1a05  83 c7 01                 ADD EDI,0x1
004a1a08  83 eb 01                 SUB EBX,0x1
004a1a0b  75 f6                    JNZ 0x004a1a03
004a1a0d  5b                       POP EBX
004a1a0e  5e                       POP ESI
004a1a0f  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a1a13  5f                       POP EDI
004a1a14  c3                       RET
004a1a15  89 17                    MOV dword ptr [EDI],EDX
004a1a17  83 c7 04                 ADD EDI,0x4
004a1a1a  83 e9 01                 SUB ECX,0x1
004a1a1d  74 9f                    JZ 0x004a19be
004a1a1f  ba ff fe fe 7e           MOV EDX,0x7efefeff
004a1a24  8b 06                    MOV EAX,dword ptr [ESI]
004a1a26  03 d0                    ADD EDX,EAX
004a1a28  83 f0 ff                 XOR EAX,0xffffffff
004a1a2b  33 c2                    XOR EAX,EDX
004a1a2d  8b 16                    MOV EDX,dword ptr [ESI]
004a1a2f  83 c6 04                 ADD ESI,0x4
004a1a32  a9 00 01 01 81           TEST EAX,0x81010100
004a1a37  74 dc                    JZ 0x004a1a15
004a1a39  84 d2                    TEST DL,DL
004a1a3b  74 2c                    JZ 0x004a1a69
004a1a3d  84 f6                    TEST DH,DH
004a1a3f  74 1e                    JZ 0x004a1a5f
004a1a41  f7 c2 00 00 ff 00        TEST EDX,0xff0000
004a1a47  74 0c                    JZ 0x004a1a55
004a1a49  f7 c2 00 00 00 ff        TEST EDX,0xff000000
004a1a4f  75 c4                    JNZ 0x004a1a15
004a1a51  89 17                    MOV dword ptr [EDI],EDX
004a1a53  eb 18                    JMP 0x004a1a6d
004a1a55  81 e2 ff ff 00 00        AND EDX,0xffff
004a1a5b  89 17                    MOV dword ptr [EDI],EDX
004a1a5d  eb 0e                    JMP 0x004a1a6d
004a1a5f  81 e2 ff 00 00 00        AND EDX,0xff
004a1a65  89 17                    MOV dword ptr [EDI],EDX
004a1a67  eb 04                    JMP 0x004a1a6d
004a1a69  33 d2                    XOR EDX,EDX
004a1a6b  89 17                    MOV dword ptr [EDI],EDX
004a1a6d  83 c7 04                 ADD EDI,0x4
004a1a70  33 c0                    XOR EAX,EAX
004a1a72  83 e9 01                 SUB ECX,0x1
004a1a75  74 0c                    JZ 0x004a1a83
004a1a77  33 c0                    XOR EAX,EAX
004a1a79  89 07                    MOV dword ptr [EDI],EAX
004a1a7b  83 c7 04                 ADD EDI,0x4
004a1a7e  83 e9 01                 SUB ECX,0x1
004a1a81  75 f6                    JNZ 0x004a1a79
004a1a83  83 e3 03                 AND EBX,0x3
004a1a86  0f 85 77 ff ff ff        JNZ 0x004a1a03
004a1a8c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a1a90  5b                       POP EBX
004a1a91  5e                       POP ESI
004a1a92  5f                       POP EDI
004a1a93  c3                       RET
