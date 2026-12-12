; FUN_00483e70 @ 0x00483e70, 108 bytes
00483e70  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483e75  56                       PUSH ESI
00483e76  8b f1                    MOV ESI,ECX
00483e78  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
00483e7b  85 c9                    TEST ECX,ECX
00483e7d  74 59                    JZ 0x00483ed8
00483e7f  33 d2                    XOR EDX,EDX
00483e81  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00483e88  53                       PUSH EBX
00483e89  57                       PUSH EDI
00483e8a  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00483e8e  52                       PUSH EDX
00483e8f  57                       PUSH EDI
00483e90  e8 eb 09 fe ff           CALL 0x00464880
00483e95  0f b7 ff                 MOVZX EDI,DI
00483e98  c6 84 37 dd 28 00 00 00  MOV byte ptr [EDI + ESI*0x1 + 0x28dd],0x0
00483ea0  ff 8e d9 2c 00 00        DEC dword ptr [ESI + 0x2cd9]
00483ea6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483eab  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00483eae  85 c9                    TEST ECX,ECX
00483eb0  8b 18                    MOV EBX,dword ptr [EAX]
00483eb2  74 0e                    JZ 0x00483ec2
00483eb4  0f b7 86 53 2d 00 00     MOVZX EAX,word ptr [ESI + 0x2d53]
00483ebb  50                       PUSH EAX
00483ebc  57                       PUSH EDI
00483ebd  e8 5e 83 fe ff           CALL 0x0046c220
00483ec2  85 db                    TEST EBX,EBX
00483ec4  74 10                    JZ 0x00483ed6
00483ec6  0f b7 8e 53 2d 00 00     MOVZX ECX,word ptr [ESI + 0x2d53]
00483ecd  51                       PUSH ECX
00483ece  57                       PUSH EDI
00483ecf  8b cb                    MOV ECX,EBX
00483ed1  e8 1a af fe ff           CALL 0x0046edf0
00483ed6  5f                       POP EDI
00483ed7  5b                       POP EBX
00483ed8  5e                       POP ESI
00483ed9  c2 04 00                 RET 0x4
