; FUN_00429b20 @ 0x00429b20, 469 bytes
00429b20  83 ec 18                 SUB ESP,0x18
00429b23  56                       PUSH ESI
00429b24  57                       PUSH EDI
00429b25  8b f8                    MOV EDI,EAX
00429b27  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00429b2b  85 c0                    TEST EAX,EAX
00429b2d  8b f1                    MOV ESI,ECX
00429b2f  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00429b33  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
00429b37  0f 8e b2 01 00 00        JLE 0x00429cef
00429b3d  53                       PUSH EBX
00429b3e  55                       PUSH EBP
00429b3f  90                       NOP
00429b40  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00429b44  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00429b47  49                       DEC ECX
00429b48  85 c0                    TEST EAX,EAX
00429b4a  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00429b4e  0f 84 99 01 00 00        JZ 0x00429ced
00429b54  83 ff 01                 CMP EDI,0x1
00429b57  0f 8c 57 01 00 00        JL 0x00429cb4
00429b5d  8b 5c 24 34              MOV EBX,dword ptr [ESP + 0x34]
00429b61  8b cb                    MOV ECX,EBX
00429b63  8b c7                    MOV EAX,EDI
00429b65  8b d6                    MOV EDX,ESI
00429b67  e8 e4 fa fe ff           CALL 0x00419650
00429b6c  85 c0                    TEST EAX,EAX
00429b6e  0f 85 79 01 00 00        JNZ 0x00429ced
00429b74  50                       PUSH EAX
00429b75  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00429b79  50                       PUSH EAX
00429b7a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00429b7d  57                       PUSH EDI
00429b7e  e8 6d 99 ff ff           CALL 0x004234f0
00429b83  83 c4 0c                 ADD ESP,0xc
00429b86  85 c0                    TEST EAX,EAX
00429b88  0f 85 4f 01 00 00        JNZ 0x00429cdd
00429b8e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00429b92  e8 09 1e fe ff           CALL 0x0040b9a0
00429b97  8b e8                    MOV EBP,EAX
00429b99  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00429b9d  85 c0                    TEST EAX,EAX
00429b9f  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00429ba3  0f 84 b9 00 00 00        JZ 0x00429c62
00429ba9  8d 45 04                 LEA EAX,[EBP + 0x4]
00429bac  e8 cf f3 fd ff           CALL 0x00408f80
00429bb1  8b 0e                    MOV ECX,dword ptr [ESI]
00429bb3  8a 51 14                 MOV DL,byte ptr [ECX + 0x14]
00429bb6  84 d2                    TEST DL,DL
00429bb8  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00429bbc  74 18                    JZ 0x00429bd6
00429bbe  53                       PUSH EBX
00429bbf  57                       PUSH EDI
00429bc0  33 c0                    XOR EAX,EAX
00429bc2  b3 02                    MOV BL,0x2
00429bc4  8b ce                    MOV ECX,ESI
00429bc6  e8 c5 fe ff ff           CALL 0x00429a90
00429bcb  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00429bcf  8b 5c 24 3c              MOV EBX,dword ptr [ESP + 0x3c]
00429bd3  83 c4 08                 ADD ESP,0x8
00429bd6  8b 16                    MOV EDX,dword ptr [ESI]
00429bd8  0f b7 4a 18              MOVZX ECX,word ptr [EDX + 0x18]
00429bdc  c1 e9 02                 SHR ECX,0x2
00429bdf  83 e9 02                 SUB ECX,0x2
00429be2  3b c1                    CMP EAX,ECX
00429be4  7e 1e                    JLE 0x00429c04
00429be6  57                       PUSH EDI
00429be7  68 68 7a 4b 00           PUSH 0x4b7a68
00429bec  8b fb                    MOV EDI,EBX
00429bee  e8 ed f9 fe ff           CALL 0x004195e0
00429bf3  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00429bf7  83 c4 08                 ADD ESP,0x8
00429bfa  48                       DEC EAX
00429bfb  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00429bff  e9 86 00 00 00           JMP 0x00429c8a
00429c04  85 c0                    TEST EAX,EAX
00429c06  7e 54                    JLE 0x00429c5c
00429c08  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00429c0c  83 c5 08                 ADD EBP,0x8
00429c0f  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00429c13  8b c5                    MOV EAX,EBP
00429c15  e8 66 f3 fd ff           CALL 0x00408f80
00429c1a  8b f8                    MOV EDI,EAX
00429c1c  8b 06                    MOV EAX,dword ptr [ESI]
00429c1e  8a 48 14                 MOV CL,byte ptr [EAX + 0x14]
00429c21  84 c9                    TEST CL,CL
00429c23  74 14                    JZ 0x00429c39
00429c25  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00429c29  51                       PUSH ECX
00429c2a  57                       PUSH EDI
00429c2b  33 c0                    XOR EAX,EAX
00429c2d  b3 02                    MOV BL,0x2
00429c2f  8b ce                    MOV ECX,ESI
00429c31  e8 5a fe ff ff           CALL 0x00429a90
00429c36  83 c4 08                 ADD ESP,0x8
00429c39  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00429c3d  8b c7                    MOV EAX,EDI
00429c3f  8b d6                    MOV EDX,ESI
00429c41  e8 0a fa fe ff           CALL 0x00419650
00429c46  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00429c4a  83 c5 04                 ADD EBP,0x4
00429c4d  48                       DEC EAX
00429c4e  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00429c52  75 bf                    JNZ 0x00429c13
00429c54  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00429c58  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00429c5c  29 44 24 30              SUB dword ptr [ESP + 0x30],EAX
00429c60  eb 28                    JMP 0x00429c8a
00429c62  8b 16                    MOV EDX,dword ptr [ESI]
00429c64  8a 42 14                 MOV AL,byte ptr [EDX + 0x14]
00429c67  84 c0                    TEST AL,AL
00429c69  74 1f                    JZ 0x00429c8a
00429c6b  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00429c6f  85 c0                    TEST EAX,EAX
00429c71  7e 17                    JLE 0x00429c8a
00429c73  53                       PUSH EBX
00429c74  8b c5                    MOV EAX,EBP
00429c76  e8 05 f3 fd ff           CALL 0x00408f80
00429c7b  50                       PUSH EAX
00429c7c  8b c7                    MOV EAX,EDI
00429c7e  b3 04                    MOV BL,0x4
00429c80  8b ce                    MOV ECX,ESI
00429c82  e8 09 fe ff ff           CALL 0x00429a90
00429c87  83 c4 08                 ADD ESP,0x8
00429c8a  8b c5                    MOV EAX,EBP
00429c8c  e8 ef f2 fd ff           CALL 0x00408f80
00429c91  8b f8                    MOV EDI,EAX
00429c93  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00429c97  50                       PUSH EAX
00429c98  e8 e3 d3 ff ff           CALL 0x00427080
00429c9d  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00429ca1  83 c4 04                 ADD ESP,0x4
00429ca4  85 c0                    TEST EAX,EAX
00429ca6  0f 8f 94 fe ff ff        JG 0x00429b40
00429cac  5d                       POP EBP
00429cad  5b                       POP EBX
00429cae  5f                       POP EDI
00429caf  5e                       POP ESI
00429cb0  83 c4 18                 ADD ESP,0x18
00429cb3  c3                       RET
00429cb4  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00429cb8  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00429cbc  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00429cc0  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
00429cc4  51                       PUSH ECX
00429cc5  52                       PUSH EDX
00429cc6  40                       INC EAX
00429cc7  50                       PUSH EAX
00429cc8  68 2c 7a 4b 00           PUSH 0x4b7a2c
00429ccd  e8 0e f9 fe ff           CALL 0x004195e0
00429cd2  83 c4 10                 ADD ESP,0x10
00429cd5  5d                       POP EBP
00429cd6  5b                       POP EBX
00429cd7  5f                       POP EDI
00429cd8  5e                       POP ESI
00429cd9  83 c4 18                 ADD ESP,0x18
00429cdc  c3                       RET
00429cdd  57                       PUSH EDI
00429cde  68 14 7a 4b 00           PUSH 0x4b7a14
00429ce3  8b fb                    MOV EDI,EBX
00429ce5  e8 f6 f8 fe ff           CALL 0x004195e0
00429cea  83 c4 08                 ADD ESP,0x8
00429ced  5d                       POP EBP
00429cee  5b                       POP EBX
00429cef  5f                       POP EDI
00429cf0  5e                       POP ESI
00429cf1  83 c4 18                 ADD ESP,0x18
00429cf4  c3                       RET
