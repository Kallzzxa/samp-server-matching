; FUN_004101a0 @ 0x004101a0, 108 bytes
004101a0  8b 08                    MOV ECX,dword ptr [EAX]
004101a2  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
004101a5  8b 4a 1c                 MOV ECX,dword ptr [EDX + 0x1c]
004101a8  8a 90 ba 01 00 00        MOV DL,byte ptr [EAX + 0x1ba]
004101ae  55                       PUSH EBP
004101af  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
004101b3  57                       PUSH EDI
004101b4  33 ff                    XOR EDI,EDI
004101b6  84 d2                    TEST DL,DL
004101b8  74 05                    JZ 0x004101bf
004101ba  5f                       POP EDI
004101bb  33 c0                    XOR EAX,EAX
004101bd  5d                       POP EBP
004101be  c3                       RET
004101bf  3b 4d 44                 CMP ECX,dword ptr [EBP + 0x44]
004101c2  53                       PUSH EBX
004101c3  74 40                    JZ 0x00410205
004101c5  8b 59 2c                 MOV EBX,dword ptr [ECX + 0x2c]
004101c8  85 db                    TEST EBX,EBX
004101ca  74 39                    JZ 0x00410205
004101cc  56                       PUSH ESI
004101cd  8d 49 00                 LEA ECX,[ECX]
004101d0  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
004101d3  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
004101d6  3b 45 44                 CMP EAX,dword ptr [EBP + 0x44]
004101d9  75 1d                    JNZ 0x004101f8
004101db  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
004101de  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004101e1  e8 6a 82 ff ff           CALL 0x00408450
004101e6  85 c0                    TEST EAX,EAX
004101e8  75 0e                    JNZ 0x004101f8
004101ea  85 ff                    TEST EDI,EDI
004101ec  8b c7                    MOV EAX,EDI
004101ee  75 03                    JNZ 0x004101f3
004101f0  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
004101f3  89 46 20                 MOV dword ptr [ESI + 0x20],EAX
004101f6  8b fe                    MOV EDI,ESI
004101f8  8b 1b                    MOV EBX,dword ptr [EBX]
004101fa  85 db                    TEST EBX,EBX
004101fc  75 d2                    JNZ 0x004101d0
004101fe  85 ff                    TEST EDI,EDI
00410200  5e                       POP ESI
00410201  8b c7                    MOV EAX,EDI
00410203  75 03                    JNZ 0x00410208
00410205  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
00410208  5b                       POP EBX
00410209  5f                       POP EDI
0041020a  5d                       POP EBP
0041020b  c3                       RET
