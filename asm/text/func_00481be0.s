; FUN_00481be0 @ 0x00481be0, 124 bytes
00481be0  51                       PUSH ECX
00481be1  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00481be5  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00481be8  56                       PUSH ESI
00481be9  8b 35 08 c4 4f 00        MOV ESI,dword ptr [0x004fc408]
00481bef  8d 41 ff                 LEA EAX,[ECX + -0x1]
00481bf2  3b c6                    CMP EAX,ESI
00481bf4  c7 44 24 04 00 00 00 00  MOV dword ptr [ESP + 0x4],0x0
00481bfc  73 0d                    JNC 0x00481c0b
00481bfe  8b 35 04 c4 4f 00        MOV ESI,dword ptr [0x004fc404]
00481c04  8b 04 86                 MOV EAX,dword ptr [ESI + EAX*0x4]
00481c07  85 c0                    TEST EAX,EAX
00481c09  75 1c                    JNZ 0x00481c27
00481c0b  a1 64 c4 4f 00           MOV EAX,[0x004fc464]
00481c10  85 c0                    TEST EAX,EAX
00481c12  74 0e                    JZ 0x00481c22
00481c14  51                       PUSH ECX
00481c15  68 f8 eb 4b 00           PUSH 0x4bebf8
00481c1a  e8 81 03 01 00           CALL 0x00491fa0
00481c1f  83 c4 08                 ADD ESP,0x8
00481c22  33 c0                    XOR EAX,EAX
00481c24  5e                       POP ESI
00481c25  59                       POP ECX
00481c26  c3                       RET
00481c27  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
00481c2a  85 c9                    TEST ECX,ECX
00481c2c  7c f4                    JL 0x00481c22
00481c2e  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00481c31  3b ca                    CMP ECX,EDX
00481c33  7d ed                    JGE 0x00481c22
00481c35  8b 70 10                 MOV ESI,dword ptr [EAX + 0x10]
00481c38  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00481c3b  46                       INC ESI
00481c3c  0f af f2                 IMUL ESI,EDX
00481c3f  03 f1                    ADD ESI,ECX
00481c41  8b 04 b0                 MOV EAX,dword ptr [EAX + ESI*0x4]
00481c44  85 c0                    TEST EAX,EAX
00481c46  74 0d                    JZ 0x00481c55
00481c48  50                       PUSH EAX
00481c49  e8 5f e6 01 00           CALL 0x004a02ad
00481c4e  d9 5c 24 08              FSTP float ptr [ESP + 0x8]
00481c52  83 c4 04                 ADD ESP,0x4
00481c55  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00481c59  5e                       POP ESI
00481c5a  59                       POP ECX
00481c5b  c3                       RET
