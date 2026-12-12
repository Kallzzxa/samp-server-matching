; FUN_004a003a @ 0x004a003a, 257 bytes
004a003a  6a 18                    PUSH 0x18
004a003c  68 58 04 4c 00           PUSH 0x4c0458
004a0041  e8 5a 3a 00 00           CALL 0x004a3aa0
004a0046  33 db                    XOR EBX,EBX
004a0048  89 5d dc                 MOV dword ptr [EBP + -0x24],EBX
004a004b  89 5d e0                 MOV dword ptr [EBP + -0x20],EBX
004a004e  6a 02                    PUSH 0x2
004a0050  e8 7a 39 00 00           CALL 0x004a39cf
004a0055  59                       POP ECX
004a0056  85 c0                    TEST EAX,EAX
004a0058  0f 84 d7 00 00 00        JZ 0x004a0135
004a005e  6a 02                    PUSH 0x2
004a0060  e8 0a 3a 00 00           CALL 0x004a3a6f
004a0065  59                       POP ECX
004a0066  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004a0069  80 3d d0 c1 51 00 00     CMP byte ptr [0x0051c1d0],0x0
004a0070  75 0f                    JNZ 0x004a0081
004a0072  6a 01                    PUSH 0x1
004a0074  e8 19 ff ff ff           CALL 0x0049ff92
004a0079  59                       POP ECX
004a007a  bf d0 c1 51 00           MOV EDI,0x51c1d0
004a007f  eb 14                    JMP 0x004a0095
004a0081  bf d0 c1 51 00           MOV EDI,0x51c1d0
004a0086  57                       PUSH EDI
004a0087  e8 67 ff ff ff           CALL 0x0049fff3
004a008c  59                       POP ECX
004a008d  85 c0                    TEST EAX,EAX
004a008f  0f 85 91 00 00 00        JNZ 0x004a0126
004a0095  e8 86 5f 00 00           CALL 0x004a6020
004a009a  8b f0                    MOV ESI,EAX
004a009c  89 75 e4                 MOV dword ptr [EBP + -0x1c],ESI
004a009f  3b f3                    CMP ESI,EBX
004a00a1  75 0d                    JNZ 0x004a00b0
004a00a3  e8 f3 5e 00 00           CALL 0x004a5f9b
004a00a8  c7 00 18 00 00 00        MOV dword ptr [EAX],0x18
004a00ae  eb 79                    JMP 0x004a0129
004a00b0  c7 45 e0 01 00 00 00     MOV dword ptr [EBP + -0x20],0x1
004a00b7  68 80 01 00 00           PUSH 0x180
004a00bc  6a 40                    PUSH 0x40
004a00be  68 42 85 00 00           PUSH 0x8542
004a00c3  57                       PUSH EDI
004a00c4  e8 8a 6d 00 00           CALL 0x004a6e53
004a00c9  83 c4 10                 ADD ESP,0x10
004a00cc  8b d8                    MOV EBX,EAX
004a00ce  89 5d d8                 MOV dword ptr [EBP + -0x28],EBX
004a00d1  83 fb ff                 CMP EBX,-0x1
004a00d4  75 1a                    JNZ 0x004a00f0
004a00d6  e8 c0 5e 00 00           CALL 0x004a5f9b
004a00db  83 38 11                 CMP dword ptr [EAX],0x11
004a00de  75 0b                    JNZ 0x004a00eb
004a00e0  57                       PUSH EDI
004a00e1  e8 0d ff ff ff           CALL 0x0049fff3
004a00e6  59                       POP ECX
004a00e7  85 c0                    TEST EAX,EAX
004a00e9  74 cc                    JZ 0x004a00b7
004a00eb  83 fb ff                 CMP EBX,-0x1
004a00ee  74 39                    JZ 0x004a0129
004a00f0  57                       PUSH EDI
004a00f1  e8 4b 6a 00 00           CALL 0x004a6b41
004a00f6  59                       POP ECX
004a00f7  89 46 1c                 MOV dword ptr [ESI + 0x1c],EAX
004a00fa  33 c9                    XOR ECX,ECX
004a00fc  3b c1                    CMP EAX,ECX
004a00fe  75 09                    JNZ 0x004a0109
004a0100  53                       PUSH EBX
004a0101  e8 bf 60 00 00           CALL 0x004a61c5
004a0106  59                       POP ECX
004a0107  eb 20                    JMP 0x004a0129
004a0109  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
004a010c  89 0e                    MOV dword ptr [ESI],ECX
004a010e  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
004a0111  a1 c0 c3 51 00           MOV EAX,[0x0051c3c0]
004a0116  0d 80 00 00 00           OR EAX,0x80
004a011b  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a011e  89 5e 10                 MOV dword ptr [ESI + 0x10],EBX
004a0121  89 75 dc                 MOV dword ptr [EBP + -0x24],ESI
004a0124  eb 03                    JMP 0x004a0129
004a0126  8b 75 e4                 MOV ESI,dword ptr [EBP + -0x1c]
004a0129  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a012d  e8 0c 00 00 00           CALL 0x004a013e
004a0132  8b 45 dc                 MOV EAX,dword ptr [EBP + -0x24]
004a0135  e8 a1 39 00 00           CALL 0x004a3adb
004a013a  c3                       RET
; COMDAT tail: 25 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
004a013b  8b 75 e4 83 7d e0 00 74 07 56 e8 52 f3 ff ff 59 
004a014b  6a 02 e8 68 38 00 00 59 c3 
