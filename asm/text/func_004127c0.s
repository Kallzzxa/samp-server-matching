; FUN_004127c0 @ 0x004127c0, 277 bytes
004127c0  51                       PUSH ECX
004127c1  85 db                    TEST EBX,EBX
004127c3  55                       PUSH EBP
004127c4  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
004127c8  75 0c                    JNZ 0x004127d6
004127ca  55                       PUSH EBP
004127cb  e8 e0 fd ff ff           CALL 0x004125b0
004127d0  83 c4 04                 ADD ESP,0x4
004127d3  5d                       POP EBP
004127d4  59                       POP ECX
004127d5  c3                       RET
004127d6  85 ed                    TEST EBP,EBP
004127d8  7f 0e                    JG 0x004127e8
004127da  53                       PUSH EBX
004127db  e8 f0 58 ff ff           CALL 0x004080d0
004127e0  83 c4 04                 ADD ESP,0x4
004127e3  33 c0                    XOR EAX,EAX
004127e5  5d                       POP EBP
004127e6  59                       POP ECX
004127e7  c3                       RET
004127e8  81 fd 00 ff ff 7f        CMP EBP,0x7fffff00
004127ee  7d f3                    JGE 0x004127e3
004127f0  56                       PUSH ESI
004127f1  57                       PUSH EDI
004127f2  8b c3                    MOV EAX,EBX
004127f4  e8 a7 58 ff ff           CALL 0x004080a0
004127f9  8b f0                    MOV ESI,EAX
004127fb  55                       PUSH EBP
004127fc  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00412800  ff 15 50 a1 4c 00        CALL dword ptr [0x004ca150]
00412806  8b f8                    MOV EDI,EAX
00412808  83 c4 04                 ADD ESP,0x4
0041280b  3b f7                    CMP ESI,EDI
0041280d  75 09                    JNZ 0x00412818
0041280f  8b f3                    MOV ESI,EBX
00412811  5f                       POP EDI
00412812  8b c6                    MOV EAX,ESI
00412814  5e                       POP ESI
00412815  5d                       POP EBP
00412816  59                       POP ECX
00412817  c3                       RET
00412818  a1 28 a1 4c 00           MOV EAX,[0x004ca128]
0041281d  85 c0                    TEST EAX,EAX
0041281f  0f 84 9e 00 00 00        JZ 0x004128c3
00412825  a1 30 d5 4e 00           MOV EAX,[0x004ed530]
0041282a  50                       PUSH EAX
0041282b  e8 20 56 ff ff           CALL 0x00407e50
00412830  83 c4 04                 ADD ESP,0x4
00412833  8b c5                    MOV EAX,EBP
00412835  b9 05 00 00 00           MOV ECX,0x5
0041283a  e8 91 4b ff ff           CALL 0x004073d0
0041283f  8b cf                    MOV ECX,EDI
00412841  33 c0                    XOR EAX,EAX
00412843  2b ce                    SUB ECX,ESI
00412845  e8 46 4b ff ff           CALL 0x00407390
0041284a  8b 35 3c d5 4e 00        MOV ESI,dword ptr [0x004ed53c]
00412850  03 c1                    ADD EAX,ECX
00412852  99                       CDQ
00412853  3b d6                    CMP EDX,ESI
00412855  7c 13                    JL 0x0041286a
00412857  7f 08                    JG 0x00412861
00412859  3b 05 38 d5 4e 00        CMP EAX,dword ptr [0x004ed538]
0041285f  72 09                    JC 0x0041286a
00412861  51                       PUSH ECX
00412862  e8 a9 57 ff ff           CALL 0x00408010
00412867  83 c4 04                 ADD ESP,0x4
0041286a  57                       PUSH EDI
0041286b  53                       PUSH EBX
0041286c  ff 15 48 a1 4c 00        CALL dword ptr [0x004ca148]
00412872  8b f0                    MOV ESI,EAX
00412874  83 c4 08                 ADD ESP,0x8
00412877  85 f6                    TEST ESI,ESI
00412879  75 20                    JNZ 0x0041289b
0041287b  a1 40 d5 4e 00           MOV EAX,[0x004ed540]
00412880  85 c0                    TEST EAX,EAX
00412882  74 29                    JZ 0x004128ad
00412884  55                       PUSH EBP
00412885  e8 86 57 ff ff           CALL 0x00408010
0041288a  57                       PUSH EDI
0041288b  53                       PUSH EBX
0041288c  ff 15 48 a1 4c 00        CALL dword ptr [0x004ca148]
00412892  8b f0                    MOV ESI,EAX
00412894  83 c4 0c                 ADD ESP,0xc
00412897  85 f6                    TEST ESI,ESI
00412899  74 12                    JZ 0x004128ad
0041289b  8b c6                    MOV EAX,ESI
0041289d  e8 fe 57 ff ff           CALL 0x004080a0
004128a2  2b 44 24 0c              SUB EAX,dword ptr [ESP + 0xc]
004128a6  33 c9                    XOR ECX,ECX
004128a8  e8 f3 4a ff ff           CALL 0x004073a0
004128ad  8b 0d 30 d5 4e 00        MOV ECX,dword ptr [0x004ed530]
004128b3  51                       PUSH ECX
004128b4  e8 d7 55 ff ff           CALL 0x00407e90
004128b9  83 c4 04                 ADD ESP,0x4
004128bc  5f                       POP EDI
004128bd  8b c6                    MOV EAX,ESI
004128bf  5e                       POP ESI
004128c0  5d                       POP EBP
004128c1  59                       POP ECX
004128c2  c3                       RET
004128c3  57                       PUSH EDI
004128c4  53                       PUSH EBX
004128c5  ff 15 48 a1 4c 00        CALL dword ptr [0x004ca148]
004128cb  83 c4 08                 ADD ESP,0x8
004128ce  5f                       POP EDI
004128cf  8b f0                    MOV ESI,EAX
004128d1  5e                       POP ESI
004128d2  5d                       POP EBP
004128d3  59                       POP ECX
004128d4  c3                       RET
