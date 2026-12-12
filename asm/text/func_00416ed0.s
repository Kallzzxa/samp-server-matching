; FUN_00416ed0 @ 0x00416ed0, 112 bytes
00416ed0  53                       PUSH EBX
00416ed1  56                       PUSH ESI
00416ed2  8b f0                    MOV ESI,EAX
00416ed4  8b 86 a8 01 00 00        MOV EAX,dword ptr [ESI + 0x1a8]
00416eda  85 c0                    TEST EAX,EAX
00416edc  74 02                    JZ 0x00416ee0
00416ede  8b f0                    MOV ESI,EAX
00416ee0  8b 96 18 02 00 00        MOV EDX,dword ptr [ESI + 0x218]
00416ee6  33 c0                    XOR EAX,EAX
00416ee8  85 d2                    TEST EDX,EDX
00416eea  7e 18                    JLE 0x00416f04
00416eec  8b 8e 1c 02 00 00        MOV ECX,dword ptr [ESI + 0x21c]
00416ef2  3b 39                    CMP EDI,dword ptr [ECX]
00416ef4  74 47                    JZ 0x00416f3d
00416ef6  8b 9e 18 02 00 00        MOV EBX,dword ptr [ESI + 0x218]
00416efc  40                       INC EAX
00416efd  83 c1 04                 ADD ECX,0x4
00416f00  3b c3                    CMP EAX,EBX
00416f02  7c ee                    JL 0x00416ef2
00416f04  8d 04 95 04 00 00 00     LEA EAX,[EDX*0x4 + 0x4]
00416f0b  50                       PUSH EAX
00416f0c  8b 86 1c 02 00 00        MOV EAX,dword ptr [ESI + 0x21c]
00416f12  50                       PUSH EAX
00416f13  e8 c8 b9 ff ff           CALL 0x004128e0
00416f18  83 c4 08                 ADD ESP,0x8
00416f1b  85 c0                    TEST EAX,EAX
00416f1d  74 18                    JZ 0x00416f37
00416f1f  8b 8e 18 02 00 00        MOV ECX,dword ptr [ESI + 0x218]
00416f25  89 86 1c 02 00 00        MOV dword ptr [ESI + 0x21c],EAX
00416f2b  89 3c 88                 MOV dword ptr [EAX + ECX*0x4],EDI
00416f2e  ff 86 18 02 00 00        INC dword ptr [ESI + 0x218]
00416f34  5e                       POP ESI
00416f35  5b                       POP EBX
00416f36  c3                       RET
00416f37  8b 16                    MOV EDX,dword ptr [ESI]
00416f39  c6 42 1e 01              MOV byte ptr [EDX + 0x1e],0x1
00416f3d  5e                       POP ESI
00416f3e  5b                       POP EBX
00416f3f  c3                       RET
