; FUN_004126f0 @ 0x004126f0, 205 bytes
004126f0  56                       PUSH ESI
004126f1  8b f0                    MOV ESI,EAX
004126f3  85 f6                    TEST ESI,ESI
004126f5  0f 84 c0 00 00 00        JZ 0x004127bb
004126fb  8b 0d c0 a1 4c 00        MOV ECX,dword ptr [0x004ca1c0]
00412701  85 c9                    TEST ECX,ECX
00412703  74 5d                    JZ 0x00412762
00412705  3b f1                    CMP ESI,ECX
00412707  72 59                    JC 0x00412762
00412709  3b 35 48 d5 4e 00        CMP ESI,dword ptr [0x004ed548]
0041270f  73 51                    JNC 0x00412762
00412711  8b c6                    MOV EAX,ESI
00412713  2b c1                    SUB EAX,ECX
00412715  99                       CDQ
00412716  f7 3d c4 a1 4c 00        IDIV dword ptr [0x004ca1c4]
0041271c  8b f0                    MOV ESI,EAX
0041271e  a1 30 d5 4e 00           MOV EAX,[0x004ed530]
00412723  50                       PUSH EAX
00412724  e8 27 57 ff ff           CALL 0x00407e50
00412729  8b 0d 28 d5 4e 00        MOV ECX,dword ptr [0x004ed528]
0041272f  8b 15 48 d5 4e 00        MOV EDX,dword ptr [0x004ed548]
00412735  89 34 8a                 MOV dword ptr [EDX + ECX*0x4],ESI
00412738  8b 15 28 d5 4e 00        MOV EDX,dword ptr [0x004ed528]
0041273e  42                       INC EDX
0041273f  83 c8 ff                 OR EAX,0xffffffff
00412742  b9 03 00 00 00           MOV ECX,0x3
00412747  89 15 28 d5 4e 00        MOV dword ptr [0x004ed528],EDX
0041274d  e8 4e 4c ff ff           CALL 0x004073a0
00412752  a1 30 d5 4e 00           MOV EAX,[0x004ed530]
00412757  50                       PUSH EAX
00412758  e8 33 57 ff ff           CALL 0x00407e90
0041275d  83 c4 08                 ADD ESP,0x8
00412760  5e                       POP ESI
00412761  c3                       RET
00412762  a1 28 a1 4c 00           MOV EAX,[0x004ca128]
00412767  85 c0                    TEST EAX,EAX
00412769  74 46                    JZ 0x004127b1
0041276b  57                       PUSH EDI
0041276c  8b c6                    MOV EAX,ESI
0041276e  e8 2d 59 ff ff           CALL 0x004080a0
00412773  8b 0d 30 d5 4e 00        MOV ECX,dword ptr [0x004ed530]
00412779  51                       PUSH ECX
0041277a  8b f8                    MOV EDI,EAX
0041277c  e8 cf 56 ff ff           CALL 0x00407e50
00412781  f7 df                    NEG EDI
00412783  8b c7                    MOV EAX,EDI
00412785  b9 04 00 00 00           MOV ECX,0x4
0041278a  e8 11 4c ff ff           CALL 0x004073a0
0041278f  8b c7                    MOV EAX,EDI
00412791  33 c9                    XOR ECX,ECX
00412793  e8 08 4c ff ff           CALL 0x004073a0
00412798  56                       PUSH ESI
00412799  ff 15 44 a1 4c 00        CALL dword ptr [0x004ca144]
0041279f  8b 15 30 d5 4e 00        MOV EDX,dword ptr [0x004ed530]
004127a5  52                       PUSH EDX
004127a6  e8 e5 56 ff ff           CALL 0x00407e90
004127ab  83 c4 0c                 ADD ESP,0xc
004127ae  5f                       POP EDI
004127af  5e                       POP ESI
004127b0  c3                       RET
004127b1  56                       PUSH ESI
004127b2  ff 15 44 a1 4c 00        CALL dword ptr [0x004ca144]
004127b8  83 c4 04                 ADD ESP,0x4
004127bb  5e                       POP ESI
004127bc  c3                       RET
