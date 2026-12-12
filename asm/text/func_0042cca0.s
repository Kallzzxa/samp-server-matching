; FUN_0042cca0 @ 0x0042cca0, 140 bytes
0042cca0  51                       PUSH ECX
0042cca1  53                       PUSH EBX
0042cca2  56                       PUSH ESI
0042cca3  57                       PUSH EDI
0042cca4  8b f8                    MOV EDI,EAX
0042cca6  8b 37                    MOV ESI,dword ptr [EDI]
0042cca8  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0042ccab  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
0042ccae  85 c9                    TEST ECX,ECX
0042ccb0  75 73                    JNZ 0x0042cd25
0042ccb2  8a 87 e8 01 00 00        MOV AL,byte ptr [EDI + 0x1e8]
0042ccb8  84 c0                    TEST AL,AL
0042ccba  75 69                    JNZ 0x0042cd25
0042ccbc  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0042ccc0  51                       PUSH ECX
0042ccc1  68 d0 07 00 00           PUSH 0x7d0
0042ccc6  6a 00                    PUSH 0x0
0042ccc8  ba 1e 02 00 00           MOV EDX,0x21e
0042cccd  33 c0                    XOR EAX,EAX
0042cccf  8b ce                    MOV ECX,ESI
0042ccd1  e8 ca d9 ff ff           CALL 0x0042a6a0
0042ccd6  8b d8                    MOV EBX,EAX
0042ccd8  83 c4 0c                 ADD ESP,0xc
0042ccdb  85 db                    TEST EBX,EBX
0042ccdd  74 1a                    JZ 0x0042ccf9
0042ccdf  68 a0 7d 4b 00           PUSH 0x4b7da0
0042cce4  e8 17 be fe ff           CALL 0x00418b00
0042cce9  83 c4 04                 ADD ESP,0x4
0042ccec  89 5f 04                 MOV dword ptr [EDI + 0x4],EBX
0042ccef  5f                       POP EDI
0042ccf0  5e                       POP ESI
0042ccf1  b8 01 00 00 00           MOV EAX,0x1
0042ccf6  5b                       POP EBX
0042ccf7  59                       POP ECX
0042ccf8  c3                       RET
0042ccf9  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0042ccfd  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0042cd00  6a 00                    PUSH 0x0
0042cd02  6a ff                    PUSH -0x1
0042cd04  89 42 14                 MOV dword ptr [EDX + 0x14],EAX
0042cd07  50                       PUSH EAX
0042cd08  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0042cd0b  e8 10 7d fe ff           CALL 0x00414a20
0042cd10  83 c4 0c                 ADD ESP,0xc
0042cd13  83 f8 07                 CMP EAX,0x7
0042cd16  75 0d                    JNZ 0x0042cd25
0042cd18  b8 01 00 00 00           MOV EAX,0x1
0042cd1d  5f                       POP EDI
0042cd1e  88 46 1e                 MOV byte ptr [ESI + 0x1e],AL
0042cd21  5e                       POP ESI
0042cd22  5b                       POP EBX
0042cd23  59                       POP ECX
0042cd24  c3                       RET
0042cd25  5f                       POP EDI
0042cd26  5e                       POP ESI
0042cd27  33 c0                    XOR EAX,EAX
0042cd29  5b                       POP EBX
0042cd2a  59                       POP ECX
0042cd2b  c3                       RET
