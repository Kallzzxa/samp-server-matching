; FUN_004135e0 @ 0x004135e0, 115 bytes
004135e0  3b 3d 04 d3 4e 00        CMP EDI,dword ptr [0x004ed304]
004135e6  56                       PUSH ESI
004135e7  7f 2e                    JG 0x00413617
004135e9  a1 10 d3 4e 00           MOV EAX,[0x004ed310]
004135ee  85 c0                    TEST EAX,EAX
004135f0  74 25                    JZ 0x00413617
004135f2  8b f0                    MOV ESI,EAX
004135f4  8b 00                    MOV EAX,dword ptr [EAX]
004135f6  a3 10 d3 4e 00           MOV [0x004ed310],EAX
004135fb  8b c7                    MOV EAX,EDI
004135fd  b9 07 00 00 00           MOV ECX,0x7
00413602  e8 c9 3d ff ff           CALL 0x004073d0
00413607  b8 01 00 00 00           MOV EAX,0x1
0041360c  8b c8                    MOV ECX,EAX
0041360e  e8 8d 3d ff ff           CALL 0x004073a0
00413613  8b c6                    MOV EAX,ESI
00413615  5e                       POP ESI
00413616  c3                       RET
00413617  8b 0d ec d2 4e 00        MOV ECX,dword ptr [0x004ed2ec]
0041361d  51                       PUSH ECX
0041361e  e8 6d 48 ff ff           CALL 0x00407e90
00413623  57                       PUSH EDI
00413624  e8 87 ef ff ff           CALL 0x004125b0
00413629  8b 15 ec d2 4e 00        MOV EDX,dword ptr [0x004ed2ec]
0041362f  52                       PUSH EDX
00413630  8b f0                    MOV ESI,EAX
00413632  e8 19 48 ff ff           CALL 0x00407e50
00413637  83 c4 0c                 ADD ESP,0xc
0041363a  85 f6                    TEST ESI,ESI
0041363c  74 11                    JZ 0x0041364f
0041363e  8b c6                    MOV EAX,ESI
00413640  e8 5b 4a ff ff           CALL 0x004080a0
00413645  b9 02 00 00 00           MOV ECX,0x2
0041364a  e8 51 3d ff ff           CALL 0x004073a0
0041364f  8b c6                    MOV EAX,ESI
00413651  5e                       POP ESI
00413652  c3                       RET
