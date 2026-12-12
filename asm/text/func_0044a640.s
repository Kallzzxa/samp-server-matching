; FUN_0044a640 @ 0x0044a640, 338 bytes
0044a640  83 ec 14                 SUB ESP,0x14
0044a643  55                       PUSH EBP
0044a644  8b 2f                    MOV EBP,dword ptr [EDI]
0044a646  56                       PUSH ESI
0044a647  8b f0                    MOV ESI,EAX
0044a649  85 f6                    TEST ESI,ESI
0044a64b  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0044a64e  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
0044a652  0f 84 32 01 00 00        JZ 0x0044a78a
0044a658  53                       PUSH EBX
0044a659  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0044a660  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044a664  83 f8 63                 CMP EAX,0x63
0044a667  75 06                    JNZ 0x0044a66f
0044a669  0f b6 46 01              MOVZX EAX,byte ptr [ESI + 0x1]
0044a66d  eb 03                    JMP 0x0044a672
0044a66f  0f b6 c0                 MOVZX EAX,AL
0044a672  88 87 b9 01 00 00        MOV byte ptr [EDI + 0x1b9],AL
0044a678  0f b6 0e                 MOVZX ECX,byte ptr [ESI]
0044a67b  83 e9 69                 SUB ECX,0x69
0044a67e  0f 84 9c 00 00 00        JZ 0x0044a720
0044a684  49                       DEC ECX
0044a685  74 72                    JZ 0x0044a6f9
0044a687  49                       DEC ECX
0044a688  74 34                    JZ 0x0044a6be
0044a68a  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0044a68d  6a 00                    PUSH 0x0
0044a68f  51                       PUSH ECX
0044a690  55                       PUSH EBP
0044a691  e8 da fd fc ff           CALL 0x0041a470
0044a696  8b d8                    MOV EBX,EAX
0044a698  6a 04                    PUSH 0x4
0044a69a  33 d2                    XOR EDX,EDX
0044a69c  8d 44 24 20              LEA EAX,[ESP + 0x20]
0044a6a0  e8 1b 56 fc ff           CALL 0x0040fcc0
0044a6a5  8b d0                    MOV EDX,EAX
0044a6a7  52                       PUSH EDX
0044a6a8  53                       PUSH EBX
0044a6a9  57                       PUSH EDI
0044a6aa  e8 b1 96 ff ff           CALL 0x00443d60
0044a6af  53                       PUSH EBX
0044a6b0  55                       PUSH EBP
0044a6b1  e8 2a 56 fc ff           CALL 0x0040fce0
0044a6b6  83 c4 24                 ADD ESP,0x24
0044a6b9  e9 a9 00 00 00           JMP 0x0044a767
0044a6be  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0044a6c1  0f b6 c0                 MOVZX EAX,AL
0044a6c4  50                       PUSH EAX
0044a6c5  6a 00                    PUSH 0x0
0044a6c7  51                       PUSH ECX
0044a6c8  55                       PUSH EBP
0044a6c9  e8 42 5c fd ff           CALL 0x00420310
0044a6ce  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
0044a6d1  83 c4 0c                 ADD ESP,0xc
0044a6d4  50                       PUSH EAX
0044a6d5  6a 00                    PUSH 0x0
0044a6d7  52                       PUSH EDX
0044a6d8  55                       PUSH EBP
0044a6d9  e8 72 b2 fc ff           CALL 0x00415950
0044a6de  83 c4 0c                 ADD ESP,0xc
0044a6e1  50                       PUSH EAX
0044a6e2  56                       PUSH ESI
0044a6e3  8b c7                    MOV EAX,EDI
0044a6e5  e8 16 26 fd ff           CALL 0x0041cd00
0044a6ea  83 c4 04                 ADD ESP,0x4
0044a6ed  50                       PUSH EAX
0044a6ee  57                       PUSH EDI
0044a6ef  e8 fc ed ff ff           CALL 0x004494f0
0044a6f4  83 c4 14                 ADD ESP,0x14
0044a6f7  eb 6e                    JMP 0x0044a767
0044a6f9  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0044a6fc  6a 00                    PUSH 0x0
0044a6fe  50                       PUSH EAX
0044a6ff  55                       PUSH EBP
0044a700  e8 0b 5c fd ff           CALL 0x00420310
0044a705  83 c4 0c                 ADD ESP,0xc
0044a708  50                       PUSH EAX
0044a709  56                       PUSH ESI
0044a70a  8b c7                    MOV EAX,EDI
0044a70c  e8 ef 25 fd ff           CALL 0x0041cd00
0044a711  83 c4 04                 ADD ESP,0x4
0044a714  50                       PUSH EAX
0044a715  57                       PUSH EDI
0044a716  e8 25 06 00 00           CALL 0x0044ad40
0044a71b  83 c4 0c                 ADD ESP,0xc
0044a71e  eb 47                    JMP 0x0044a767
0044a720  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
0044a723  0f b6 c8                 MOVZX ECX,AL
0044a726  51                       PUSH ECX
0044a727  52                       PUSH EDX
0044a728  55                       PUSH EBP
0044a729  e8 12 b3 fc ff           CALL 0x00415a40
0044a72e  83 c4 08                 ADD ESP,0x8
0044a731  50                       PUSH EAX
0044a732  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0044a735  6a 00                    PUSH 0x0
0044a737  50                       PUSH EAX
0044a738  55                       PUSH EBP
0044a739  e8 32 fd fc ff           CALL 0x0041a470
0044a73e  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0044a741  83 c4 0c                 ADD ESP,0xc
0044a744  50                       PUSH EAX
0044a745  6a 00                    PUSH 0x0
0044a747  51                       PUSH ECX
0044a748  55                       PUSH EBP
0044a749  e8 02 b2 fc ff           CALL 0x00415950
0044a74e  83 c4 0c                 ADD ESP,0xc
0044a751  50                       PUSH EAX
0044a752  56                       PUSH ESI
0044a753  8b c7                    MOV EAX,EDI
0044a755  e8 a6 25 fd ff           CALL 0x0041cd00
0044a75a  83 c4 04                 ADD ESP,0x4
0044a75d  50                       PUSH EAX
0044a75e  57                       PUSH EDI
0044a75f  e8 3c c3 ff ff           CALL 0x00446aa0
0044a764  83 c4 18                 ADD ESP,0x18
0044a767  80 3e 74                 CMP byte ptr [ESI],0x74
0044a76a  74 12                    JZ 0x0044a77e
0044a76c  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0044a770  52                       PUSH EDX
0044a771  b8 3a 00 00 00           MOV EAX,0x3a
0044a776  e8 b5 a6 fc ff           CALL 0x00414e30
0044a77b  83 c4 04                 ADD ESP,0x4
0044a77e  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
0044a781  85 f6                    TEST ESI,ESI
0044a783  0f 85 d7 fe ff ff        JNZ 0x0044a660
0044a789  5b                       POP EBX
0044a78a  5e                       POP ESI
0044a78b  33 c0                    XOR EAX,EAX
0044a78d  5d                       POP EBP
0044a78e  83 c4 14                 ADD ESP,0x14
0044a791  c3                       RET
