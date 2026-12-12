; FUN_00416330 @ 0x00416330, 128 bytes
00416330  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00416333  56                       PUSH ESI
00416334  c1 e0 04                 SHL EAX,0x4
00416337  8b 74 02 0c              MOV ESI,dword ptr [EDX + EAX*0x1 + 0xc]
0041633b  83 c6 14                 ADD ESI,0x14
0041633e  e8 3d 20 ff ff           CALL 0x00408380
00416343  6a 00                    PUSH 0x0
00416345  51                       PUSH ECX
00416346  8b ce                    MOV ECX,ESI
00416348  e8 f3 cb ff ff           CALL 0x00412f40
0041634d  83 c4 08                 ADD ESP,0x8
00416350  85 c0                    TEST EAX,EAX
00416352  74 53                    JZ 0x004163a7
00416354  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
00416357  8b 4a 14                 MOV ECX,dword ptr [EDX + 0x14]
0041635a  3b c8                    CMP ECX,EAX
0041635c  75 16                    JNZ 0x00416374
0041635e  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
00416361  8b f0                    MOV ESI,EAX
00416363  89 4a 14                 MOV dword ptr [EDX + 0x14],ECX
00416366  e8 85 8b ff ff           CALL 0x0040eef0
0041636b  81 4f 0c 00 02 00 00     OR dword ptr [EDI + 0xc],0x200
00416372  5e                       POP ESI
00416373  c3                       RET
00416374  85 c9                    TEST ECX,ECX
00416376  74 28                    JZ 0x004163a0
00416378  8b 51 20                 MOV EDX,dword ptr [ECX + 0x20]
0041637b  3b d0                    CMP EDX,EAX
0041637d  74 16                    JZ 0x00416395
0041637f  8b ca                    MOV ECX,EDX
00416381  85 c9                    TEST ECX,ECX
00416383  75 f3                    JNZ 0x00416378
00416385  8b f0                    MOV ESI,EAX
00416387  e8 64 8b ff ff           CALL 0x0040eef0
0041638c  81 4f 0c 00 02 00 00     OR dword ptr [EDI + 0xc],0x200
00416393  5e                       POP ESI
00416394  c3                       RET
00416395  39 41 20                 CMP dword ptr [ECX + 0x20],EAX
00416398  75 06                    JNZ 0x004163a0
0041639a  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
0041639d  89 51 20                 MOV dword ptr [ECX + 0x20],EDX
004163a0  8b f0                    MOV ESI,EAX
004163a2  e8 49 8b ff ff           CALL 0x0040eef0
004163a7  81 4f 0c 00 02 00 00     OR dword ptr [EDI + 0xc],0x200
004163ae  5e                       POP ESI
004163af  c3                       RET
