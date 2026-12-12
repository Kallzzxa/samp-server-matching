; FUN_00414990 @ 0x00414990, 72 bytes
00414990  53                       PUSH EBX
00414991  56                       PUSH ESI
00414992  8b f0                    MOV ESI,EAX
00414994  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
00414997  33 db                    XOR EBX,EBX
00414999  85 c0                    TEST EAX,EAX
0041499b  75 1b                    JNZ 0x004149b8
0041499d  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
004149a0  50                       PUSH EAX
004149a1  e8 ba ea ff ff           CALL 0x00413460
004149a6  83 c4 04                 ADD ESP,0x4
004149a9  85 c0                    TEST EAX,EAX
004149ab  89 46 38                 MOV dword ptr [ESI + 0x38],EAX
004149ae  75 08                    JNZ 0x004149b8
004149b0  5e                       POP ESI
004149b1  b8 07 00 00 00           MOV EAX,0x7
004149b6  5b                       POP EBX
004149b7  c3                       RET
004149b8  8b 76 38                 MOV ESI,dword ptr [ESI + 0x38]
004149bb  8b c6                    MOV EAX,ESI
004149bd  e8 de 6f ff ff           CALL 0x0040b9a0
004149c2  3b f8                    CMP EDI,EAX
004149c4  77 0d                    JA 0x004149d3
004149c6  57                       PUSH EDI
004149c7  56                       PUSH ESI
004149c8  e8 b3 ea ff ff           CALL 0x00413480
004149cd  83 c4 08                 ADD ESP,0x8
004149d0  5e                       POP ESI
004149d1  5b                       POP EBX
004149d2  c3                       RET
004149d3  5e                       POP ESI
004149d4  8b c3                    MOV EAX,EBX
004149d6  5b                       POP EBX
004149d7  c3                       RET
