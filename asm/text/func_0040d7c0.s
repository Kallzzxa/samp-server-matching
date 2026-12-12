; FUN_0040d7c0 @ 0x0040d7c0, 41 bytes
0040d7c0  85 c0                    TEST EAX,EAX
0040d7c2  75 24                    JNZ 0x0040d7e8
0040d7c4  8b 17                    MOV EDX,dword ptr [EDI]
0040d7c6  83 c1 07                 ADD ECX,0x7
0040d7c9  55                       PUSH EBP
0040d7ca  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0040d7ce  83 e1 f8                 AND ECX,0xfffffff8
0040d7d1  56                       PUSH ESI
0040d7d2  8d 34 0a                 LEA ESI,[EDX + ECX*0x1]
0040d7d5  3b f5                    CMP ESI,EBP
0040d7d7  77 07                    JA 0x0040d7e0
0040d7d9  89 37                    MOV dword ptr [EDI],ESI
0040d7db  5e                       POP ESI
0040d7dc  8b c2                    MOV EAX,EDX
0040d7de  5d                       POP EBP
0040d7df  c3                       RET
0040d7e0  8b 13                    MOV EDX,dword ptr [EBX]
0040d7e2  03 d1                    ADD EDX,ECX
0040d7e4  5e                       POP ESI
0040d7e5  89 13                    MOV dword ptr [EBX],EDX
0040d7e7  5d                       POP EBP
0040d7e8  c3                       RET
