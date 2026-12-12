; FUN_00432a40 @ 0x00432a40, 300 bytes
00432a40  83 ec 08                 SUB ESP,0x8
00432a43  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00432a47  53                       PUSH EBX
00432a48  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00432a4c  8b 53 1c                 MOV EDX,dword ptr [EBX + 0x1c]
00432a4f  55                       PUSH EBP
00432a50  56                       PUSH ESI
00432a51  57                       PUSH EDI
00432a52  8b 7b 14                 MOV EDI,dword ptr [EBX + 0x14]
00432a55  81 e1 ff 0f 00 00        AND ECX,0xfff
00432a5b  85 ff                    TEST EDI,EDI
00432a5d  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00432a61  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00432a65  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00432a69  0f 84 e5 00 00 00        JZ 0x00432b54
00432a6f  90                       NOP
00432a70  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00432a74  39 42 08                 CMP dword ptr [EDX + 0x8],EAX
00432a77  0f 85 c3 00 00 00        JNZ 0x00432b40
00432a7d  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00432a81  8b 42 18                 MOV EAX,dword ptr [EDX + 0x18]
00432a84  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
00432a88  23 c1                    AND EAX,ECX
00432a8a  8b 4a 1c                 MOV ECX,dword ptr [EDX + 0x1c]
00432a8d  23 cd                    AND ECX,EBP
00432a8f  0b c1                    OR EAX,ECX
00432a91  0f 85 a9 00 00 00        JNZ 0x00432b40
00432a97  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00432a9b  39 42 0c                 CMP dword ptr [EDX + 0xc],EAX
00432a9e  0f 85 9c 00 00 00        JNZ 0x00432b40
00432aa4  66 8b 72 10              MOV SI,word ptr [EDX + 0x10]
00432aa8  8b 6c 24 30              MOV EBP,dword ptr [ESP + 0x30]
00432aac  0f b7 ce                 MOVZX ECX,SI
00432aaf  85 cd                    TEST EBP,ECX
00432ab1  0f 84 89 00 00 00        JZ 0x00432b40
00432ab7  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00432abb  85 c9                    TEST ECX,ECX
00432abd  0f 84 9f 00 00 00        JZ 0x00432b62
00432ac3  66 81 fe 80 00           CMP SI,0x80
00432ac8  0f 84 94 00 00 00        JZ 0x00432b62
00432ace  8b 3a                    MOV EDI,dword ptr [EDX]
00432ad0  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
00432ad3  8b 4a 10                 MOV ECX,dword ptr [EDX + 0x10]
00432ad6  8b 2b                    MOV EBP,dword ptr [EBX]
00432ad8  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
00432adb  8a 5c c1 16              MOV BL,byte ptr [ECX + EAX*0x8 + 0x16]
00432adf  8b f7                    MOV ESI,EDI
00432ae1  e8 9a 2d fe ff           CALL 0x00415880
00432ae6  85 c0                    TEST EAX,EAX
00432ae8  74 4a                    JZ 0x00432b34
00432aea  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
00432aed  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00432af0  8b fd                    MOV EDI,EBP
00432af2  e8 99 d6 ff ff           CALL 0x00430190
00432af7  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
00432afb  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00432afe  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00432b02  8b 1a                    MOV EBX,dword ptr [EDX]
00432b04  33 c9                    XOR ECX,ECX
00432b06  3b de                    CMP EBX,ESI
00432b08  74 15                    JZ 0x00432b1f
00432b0a  8b 5f 04                 MOV EBX,dword ptr [EDI + 0x4]
00432b0d  8d 49 00                 LEA ECX,[ECX]
00432b10  3b cb                    CMP ECX,EBX
00432b12  7d 40                    JGE 0x00432b54
00432b14  8b 6a 04                 MOV EBP,dword ptr [EDX + 0x4]
00432b17  83 c2 04                 ADD EDX,0x4
00432b1a  41                       INC ECX
00432b1b  3b ee                    CMP EBP,ESI
00432b1d  75 f1                    JNZ 0x00432b10
00432b1f  85 c0                    TEST EAX,EAX
00432b21  74 3b                    JZ 0x00432b5e
00432b23  8b 57 2c                 MOV EDX,dword ptr [EDI + 0x2c]
00432b26  8b 14 8a                 MOV EDX,dword ptr [EDX + ECX*0x4]
00432b29  8b 08                    MOV ECX,dword ptr [EAX]
00432b2b  e8 20 59 fd ff           CALL 0x00408450
00432b30  85 c0                    TEST EAX,EAX
00432b32  74 2a                    JZ 0x00432b5e
00432b34  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00432b38  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00432b3c  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00432b40  4f                       DEC EDI
00432b41  83 c2 28                 ADD EDX,0x28
00432b44  85 ff                    TEST EDI,EDI
00432b46  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00432b4a  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00432b4e  0f 85 1c ff ff ff        JNZ 0x00432a70
00432b54  5f                       POP EDI
00432b55  5e                       POP ESI
00432b56  5d                       POP EBP
00432b57  33 c0                    XOR EAX,EAX
00432b59  5b                       POP EBX
00432b5a  83 c4 08                 ADD ESP,0x8
00432b5d  c3                       RET
00432b5e  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00432b62  5f                       POP EDI
00432b63  5e                       POP ESI
00432b64  5d                       POP EBP
00432b65  8b c2                    MOV EAX,EDX
00432b67  5b                       POP EBX
00432b68  83 c4 08                 ADD ESP,0x8
00432b6b  c3                       RET
