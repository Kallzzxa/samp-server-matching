; FUN_00424c70 @ 0x00424c70, 77 bytes
00424c70  53                       PUSH EBX
00424c71  56                       PUSH ESI
00424c72  57                       PUSH EDI
00424c73  8b f8                    MOV EDI,EAX
00424c75  33 db                    XOR EBX,EBX
00424c77  85 ff                    TEST EDI,EDI
00424c79  8b f1                    MOV ESI,ECX
00424c7b  74 3a                    JZ 0x00424cb7
00424c7d  80 3f 1a                 CMP byte ptr [EDI],0x1a
00424c80  74 32                    JZ 0x00424cb4
00424c82  e8 19 ff ff ff           CALL 0x00424ba0
00424c87  8b d8                    MOV EBX,EAX
00424c89  85 db                    TEST EBX,EBX
00424c8b  75 2a                    JNZ 0x00424cb7
00424c8d  8b cf                    MOV ECX,EDI
00424c8f  e8 0c 0f ff ff           CALL 0x00415ba0
00424c94  85 c0                    TEST EAX,EAX
00424c96  75 1f                    JNZ 0x00424cb7
00424c98  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00424c9b  8b 3e                    MOV EDI,dword ptr [ESI]
00424c9d  50                       PUSH EAX
00424c9e  68 b0 78 4b 00           PUSH 0x4b78b0
00424ca3  e8 58 3e ff ff           CALL 0x00418b00
00424ca8  83 c4 08                 ADD ESP,0x8
00424cab  5f                       POP EDI
00424cac  5e                       POP ESI
00424cad  b8 01 00 00 00           MOV EAX,0x1
00424cb2  5b                       POP EBX
00424cb3  c3                       RET
00424cb4  c6 07 5e                 MOV byte ptr [EDI],0x5e
00424cb7  5f                       POP EDI
00424cb8  5e                       POP ESI
00424cb9  8b c3                    MOV EAX,EBX
00424cbb  5b                       POP EBX
00424cbc  c3                       RET
