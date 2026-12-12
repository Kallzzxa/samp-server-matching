; __store_num @ 0x004a2a3d, 121 bytes
004a2a3d  55                       PUSH EBP
004a2a3e  8b ec                    MOV EBP,ESP
004a2a40  51                       PUSH ECX
004a2a41  53                       PUSH EBX
004a2a42  56                       PUSH ESI
004a2a43  8b f2                    MOV ESI,EDX
004a2a45  33 d2                    XOR EDX,EDX
004a2a47  39 55 08                 CMP dword ptr [EBP + 0x8],EDX
004a2a4a  89 55 fc                 MOV dword ptr [EBP + -0x4],EDX
004a2a4d  74 35                    JZ 0x004a2a84
004a2a4f  83 39 01                 CMP dword ptr [ECX],0x1
004a2a52  8b 37                    MOV ESI,dword ptr [EDI]
004a2a54  76 19                    JBE 0x004a2a6f
004a2a56  6a 0a                    PUSH 0xa
004a2a58  99                       CDQ
004a2a59  5b                       POP EBX
004a2a5a  f7 fb                    IDIV EBX
004a2a5c  80 c2 30                 ADD DL,0x30
004a2a5f  88 16                    MOV byte ptr [ESI],DL
004a2a61  46                       INC ESI
004a2a62  ff 09                    DEC dword ptr [ECX]
004a2a64  85 c0                    TEST EAX,EAX
004a2a66  8b 11                    MOV EDX,dword ptr [ECX]
004a2a68  7e 05                    JLE 0x004a2a6f
004a2a6a  83 fa 01                 CMP EDX,0x1
004a2a6d  77 e7                    JA 0x004a2a56
004a2a6f  8b 07                    MOV EAX,dword ptr [EDI]
004a2a71  89 37                    MOV dword ptr [EDI],ESI
004a2a73  4e                       DEC ESI
004a2a74  8a 10                    MOV DL,byte ptr [EAX]
004a2a76  8a 0e                    MOV CL,byte ptr [ESI]
004a2a78  88 16                    MOV byte ptr [ESI],DL
004a2a7a  4e                       DEC ESI
004a2a7b  88 08                    MOV byte ptr [EAX],CL
004a2a7d  40                       INC EAX
004a2a7e  3b c6                    CMP EAX,ESI
004a2a80  72 f2                    JC 0x004a2a74
004a2a82  eb 2e                    JMP 0x004a2ab2
004a2a84  3b 31                    CMP ESI,dword ptr [ECX]
004a2a86  73 28                    JNC 0x004a2ab0
004a2a88  4e                       DEC ESI
004a2a89  8d 56 01                 LEA EDX,[ESI + 0x1]
004a2a8c  85 d2                    TEST EDX,EDX
004a2a8e  74 17                    JZ 0x004a2aa7
004a2a90  6a 0a                    PUSH 0xa
004a2a92  99                       CDQ
004a2a93  5b                       POP EBX
004a2a94  f7 fb                    IDIV EBX
004a2a96  8b 1f                    MOV EBX,dword ptr [EDI]
004a2a98  80 c2 30                 ADD DL,0x30
004a2a9b  ff 45 fc                 INC dword ptr [EBP + -0x4]
004a2a9e  88 14 1e                 MOV byte ptr [ESI + EBX*0x1],DL
004a2aa1  4e                       DEC ESI
004a2aa2  83 fe ff                 CMP ESI,-0x1
004a2aa5  75 e9                    JNZ 0x004a2a90
004a2aa7  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004a2aaa  01 07                    ADD dword ptr [EDI],EAX
004a2aac  29 01                    SUB dword ptr [ECX],EAX
004a2aae  eb 02                    JMP 0x004a2ab2
004a2ab0  89 11                    MOV dword ptr [ECX],EDX
004a2ab2  5e                       POP ESI
004a2ab3  5b                       POP EBX
004a2ab4  c9                       LEAVE
004a2ab5  c3                       RET
