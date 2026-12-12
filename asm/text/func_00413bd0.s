; FUN_00413bd0 @ 0x00413bd0, 359 bytes
00413bd0  51                       PUSH ECX
00413bd1  53                       PUSH EBX
00413bd2  55                       PUSH EBP
00413bd3  57                       PUSH EDI
00413bd4  8b f8                    MOV EDI,EAX
00413bd6  8a 47 0e                 MOV AL,byte ptr [EDI + 0xe]
00413bd9  33 db                    XOR EBX,EBX
00413bdb  33 ed                    XOR EBP,EBP
00413bdd  3c 02                    CMP AL,0x2
00413bdf  89 5c 24 0c              MOV dword ptr [ESP + 0xc],EBX
00413be3  73 07                    JNC 0x00413bec
00413be5  5f                       POP EDI
00413be6  5d                       POP EBP
00413be7  33 c0                    XOR EAX,EAX
00413be9  5b                       POP EBX
00413bea  59                       POP ECX
00413beb  c3                       RET
00413bec  56                       PUSH ESI
00413bed  e8 6e fe ff ff           CALL 0x00413a60
00413bf2  8b 77 3c                 MOV ESI,dword ptr [EDI + 0x3c]
00413bf5  39 1e                    CMP dword ptr [ESI],EBX
00413bf7  74 7c                    JZ 0x00413c75
00413bf9  8b ce                    MOV ECX,ESI
00413bfb  e8 a0 a6 ff ff           CALL 0x0040e2a0
00413c00  85 c0                    TEST EAX,EAX
00413c02  74 07                    JZ 0x00413c0b
00413c04  e8 a7 3e ff ff           CALL 0x00407ab0
00413c09  eb 6a                    JMP 0x00413c75
00413c0b  8a 47 05                 MOV AL,byte ptr [EDI + 0x5]
00413c0e  3c 03                    CMP AL,0x3
00413c10  75 19                    JNZ 0x00413c2b
00413c12  8b 47 48                 MOV EAX,dword ptr [EDI + 0x48]
00413c15  0b 47 4c                 OR EAX,dword ptr [EDI + 0x4c]
00413c18  75 04                    JNZ 0x00413c1e
00413c1a  33 ed                    XOR EBP,EBP
00413c1c  eb 4e                    JMP 0x00413c6c
00413c1e  53                       PUSH EBX
00413c1f  53                       PUSH EBX
00413c20  8b c6                    MOV EAX,ESI
00413c22  e8 e9 3e ff ff           CALL 0x00407b10
00413c27  8b e8                    MOV EBP,EAX
00413c29  eb 3e                    JMP 0x00413c69
00413c2b  3c 01                    CMP AL,0x1
00413c2d  74 26                    JZ 0x00413c55
00413c2f  38 5f 04                 CMP byte ptr [EDI + 0x4],BL
00413c32  74 04                    JZ 0x00413c38
00413c34  3c 05                    CMP AL,0x5
00413c36  75 1d                    JNZ 0x00413c55
00413c38  e8 73 3e ff ff           CALL 0x00407ab0
00413c3d  38 5f 0b                 CMP byte ptr [EDI + 0xb],BL
00413c40  75 33                    JNZ 0x00413c75
00413c42  8b 97 90 00 00 00        MOV EDX,dword ptr [EDI + 0x90]
00413c48  8b 07                    MOV EAX,dword ptr [EDI]
00413c4a  33 c9                    XOR ECX,ECX
00413c4c  e8 ef 3f ff ff           CALL 0x00407c40
00413c51  8b e8                    MOV EBP,EAX
00413c53  eb 20                    JMP 0x00413c75
00413c55  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00413c59  51                       PUSH ECX
00413c5a  8b f7                    MOV ESI,EDI
00413c5c  e8 df 75 ff ff           CALL 0x0040b240
00413c61  57                       PUSH EDI
00413c62  8b e8                    MOV EBP,EAX
00413c64  e8 47 78 ff ff           CALL 0x0040b4b0
00413c69  83 c4 08                 ADD ESP,0x8
00413c6c  89 5f 48                 MOV dword ptr [EDI + 0x48],EBX
00413c6f  89 5f 4c                 MOV dword ptr [EDI + 0x4c],EBX
00413c72  88 5f 11                 MOV byte ptr [EDI + 0x11],BL
00413c75  8b 57 34                 MOV EDX,dword ptr [EDI + 0x34]
00413c78  52                       PUSH EDX
00413c79  e8 82 63 ff ff           CALL 0x0040a000
00413c7e  8b b7 a4 00 00 00        MOV ESI,dword ptr [EDI + 0xa4]
00413c84  83 c4 04                 ADD ESP,0x4
00413c87  89 5f 34                 MOV dword ptr [EDI + 0x34],EBX
00413c8a  89 5f 28                 MOV dword ptr [EDI + 0x28],EBX
00413c8d  e8 1e 67 ff ff           CALL 0x0040a3b0
00413c92  8b cf                    MOV ECX,EDI
00413c94  e8 07 78 ff ff           CALL 0x0040b4a0
00413c99  85 c0                    TEST EAX,EAX
00413c9b  74 3c                    JZ 0x00413cd9
00413c9d  8b b7 ac 00 00 00        MOV ESI,dword ptr [EDI + 0xac]
00413ca3  e8 18 85 ff ff           CALL 0x0040c1c0
00413ca8  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00413cac  38 5f 04                 CMP byte ptr [EDI + 0x4],BL
00413caf  c6 47 0e 01              MOV byte ptr [EDI + 0xe],0x1
00413cb3  75 4d                    JNZ 0x00413d02
00413cb5  8b b7 ac 00 00 00        MOV ESI,dword ptr [EDI + 0xac]
00413cbb  33 c0                    XOR EAX,EAX
00413cbd  e8 5e 85 ff ff           CALL 0x0040c220
00413cc2  85 c0                    TEST EAX,EAX
00413cc4  74 3c                    JZ 0x00413d02
00413cc6  8b 47 38                 MOV EAX,dword ptr [EDI + 0x38]
00413cc9  ba 01 00 00 00           MOV EDX,0x1
00413cce  e8 fd 73 ff ff           CALL 0x0040b0d0
00413cd3  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00413cd7  eb 29                    JMP 0x00413d02
00413cd9  38 5f 04                 CMP byte ptr [EDI + 0x4],BL
00413cdc  75 1a                    JNZ 0x00413cf8
00413cde  8b 47 38                 MOV EAX,dword ptr [EDI + 0x38]
00413ce1  ba 01 00 00 00           MOV EDX,0x1
00413ce6  e8 e5 73 ff ff           CALL 0x0040b0d0
00413ceb  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00413cef  c6 47 0e 01              MOV byte ptr [EDI + 0xe],0x1
00413cf3  88 5f 12                 MOV byte ptr [EDI + 0x12],BL
00413cf6  eb 0a                    JMP 0x00413d02
00413cf8  80 7f 0e 05              CMP byte ptr [EDI + 0xe],0x5
00413cfc  75 04                    JNZ 0x00413d02
00413cfe  c6 47 0e 04              MOV byte ptr [EDI + 0xe],0x4
00413d02  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
00413d05  88 5f 13                 MOV byte ptr [EDI + 0x13],BL
00413d08  88 5f 10                 MOV byte ptr [EDI + 0x10],BL
00413d0b  88 5f 0f                 MOV byte ptr [EDI + 0xf],BL
00413d0e  89 5f 1c                 MOV dword ptr [EDI + 0x1c],EBX
00413d11  8b 9f a4 00 00 00        MOV EBX,dword ptr [EDI + 0xa4]
00413d17  e8 24 67 ff ff           CALL 0x0040a440
00413d1c  8a 47 0d                 MOV AL,byte ptr [EDI + 0xd]
00413d1f  84 c0                    TEST AL,AL
00413d21  5e                       POP ESI
00413d22  75 04                    JNZ 0x00413d28
00413d24  c6 47 16 00              MOV byte ptr [EDI + 0x16],0x0
00413d28  85 ed                    TEST EBP,EBP
00413d2a  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00413d2e  74 02                    JZ 0x00413d32
00413d30  8b c5                    MOV EAX,EBP
00413d32  5f                       POP EDI
00413d33  5d                       POP EBP
00413d34  5b                       POP EBX
00413d35  59                       POP ECX
00413d36  c3                       RET
