; FUN_0043a410 @ 0x0043a410, 365 bytes
0043a410  a1 e0 a1 4c 00           MOV EAX,[0x004ca1e0]
0043a415  85 c0                    TEST EAX,EAX
0043a417  74 03                    JZ 0x0043a41c
0043a419  33 c0                    XOR EAX,EAX
0043a41b  c3                       RET
0043a41c  56                       PUSH ESI
0043a41d  e8 0e 35 fe ff           CALL 0x0041d930
0043a422  8b f0                    MOV ESI,EAX
0043a424  85 f6                    TEST ESI,ESI
0043a426  0f 85 4d 01 00 00        JNZ 0x0043a579
0043a42c  53                       PUSH EBX
0043a42d  57                       PUSH EDI
0043a42e  6a 02                    PUSH 0x2
0043a430  e8 db d9 fc ff           CALL 0x00407e10
0043a435  8b d8                    MOV EBX,EAX
0043a437  53                       PUSH EBX
0043a438  e8 13 da fc ff           CALL 0x00407e50
0043a43d  a1 ec a1 4c 00           MOV EAX,[0x004ca1ec]
0043a442  83 c4 08                 ADD ESP,0x8
0043a445  85 c0                    TEST EAX,EAX
0043a447  bf 01 00 00 00           MOV EDI,0x1
0043a44c  89 3d e8 a1 4c 00        MOV dword ptr [0x004ca1e8],EDI
0043a452  75 0b                    JNZ 0x0043a45f
0043a454  e8 57 35 fe ff           CALL 0x0041d9b0
0043a459  8b f0                    MOV ESI,EAX
0043a45b  85 f6                    TEST ESI,ESI
0043a45d  75 38                    JNZ 0x0043a497
0043a45f  a1 f4 a1 4c 00           MOV EAX,[0x004ca1f4]
0043a464  85 c0                    TEST EAX,EAX
0043a466  89 3d ec a1 4c 00        MOV dword ptr [0x004ca1ec],EDI
0043a46c  75 23                    JNZ 0x0043a491
0043a46e  57                       PUSH EDI
0043a46f  e8 9c d9 fc ff           CALL 0x00407e10
0043a474  8b 0d 2c a1 4c 00        MOV ECX,dword ptr [0x004ca12c]
0043a47a  83 c4 04                 ADD ESP,0x4
0043a47d  85 c9                    TEST ECX,ECX
0043a47f  a3 f4 a1 4c 00           MOV [0x004ca1f4],EAX
0043a484  74 0b                    JZ 0x0043a491
0043a486  85 c0                    TEST EAX,EAX
0043a488  75 07                    JNZ 0x0043a491
0043a48a  be 07 00 00 00           MOV ESI,0x7
0043a48f  eb 06                    JMP 0x0043a497
0043a491  ff 05 f8 a1 4c 00        INC dword ptr [0x004ca1f8]
0043a497  53                       PUSH EBX
0043a498  e8 f3 d9 fc ff           CALL 0x00407e90
0043a49d  83 c4 04                 ADD ESP,0x4
0043a4a0  85 f6                    TEST ESI,ESI
0043a4a2  0f 85 cf 00 00 00        JNZ 0x0043a577
0043a4a8  a1 f4 a1 4c 00           MOV EAX,[0x004ca1f4]
0043a4ad  50                       PUSH EAX
0043a4ae  e8 9d d9 fc ff           CALL 0x00407e50
0043a4b3  a1 e0 a1 4c 00           MOV EAX,[0x004ca1e0]
0043a4b8  83 c4 04                 ADD ESP,0x4
0043a4bb  85 c0                    TEST EAX,EAX
0043a4bd  75 72                    JNZ 0x0043a531
0043a4bf  a1 e4 a1 4c 00           MOV EAX,[0x004ca1e4]
0043a4c4  85 c0                    TEST EAX,EAX
0043a4c6  75 69                    JNZ 0x0043a531
0043a4c8  89 3d e4 a1 4c 00        MOV dword ptr [0x004ca1e4],EDI
0043a4ce  33 c0                    XOR EAX,EAX
0043a4d0  b9 17 00 00 00           MOV ECX,0x17
0043a4d5  bf 90 d2 4e 00           MOV EDI,0x4ed290
0043a4da  f3 ab                    STOSD.REP ES:EDI
0043a4dc  e8 2f e1 ff ff           CALL 0x00438610
0043a4e1  a1 f0 a1 4c 00           MOV EAX,[0x004ca1f0]
0043a4e6  85 c0                    TEST EAX,EAX
0043a4e8  75 0b                    JNZ 0x0043a4f5
0043a4ea  e8 41 ad fe ff           CALL 0x00425230
0043a4ef  8b f0                    MOV ESI,EAX
0043a4f1  85 f6                    TEST ESI,ESI
0043a4f3  75 32                    JNZ 0x0043a527
0043a4f5  bf 01 00 00 00           MOV EDI,0x1
0043a4fa  89 3d f0 a1 4c 00        MOV dword ptr [0x004ca1f0],EDI
0043a500  e8 0b 8d fe ff           CALL 0x00423210
0043a505  8b f0                    MOV ESI,EAX
0043a507  85 f6                    TEST ESI,ESI
0043a509  75 1c                    JNZ 0x0043a527
0043a50b  8b 0d d4 a1 4c 00        MOV ECX,dword ptr [0x004ca1d4]
0043a511  8b 15 d0 a1 4c 00        MOV EDX,dword ptr [0x004ca1d0]
0043a517  a1 cc a1 4c 00           MOV EAX,[0x004ca1cc]
0043a51c  e8 1f 01 fd ff           CALL 0x0040a640
0043a521  89 3d e0 a1 4c 00        MOV dword ptr [0x004ca1e0],EDI
0043a527  c7 05 e4 a1 4c 00 00 00 00 00 MOV dword ptr [0x004ca1e4],0x0
0043a531  8b 0d f4 a1 4c 00        MOV ECX,dword ptr [0x004ca1f4]
0043a537  51                       PUSH ECX
0043a538  e8 53 d9 fc ff           CALL 0x00407e90
0043a53d  53                       PUSH EBX
0043a53e  e8 0d d9 fc ff           CALL 0x00407e50
0043a543  a1 f8 a1 4c 00           MOV EAX,[0x004ca1f8]
0043a548  83 c4 08                 ADD ESP,0x8
0043a54b  48                       DEC EAX
0043a54c  85 c0                    TEST EAX,EAX
0043a54e  a3 f8 a1 4c 00           MOV [0x004ca1f8],EAX
0043a553  7f 19                    JG 0x0043a56e
0043a555  8b 15 f4 a1 4c 00        MOV EDX,dword ptr [0x004ca1f4]
0043a55b  52                       PUSH EDX
0043a55c  e8 cf d8 fc ff           CALL 0x00407e30
0043a561  83 c4 04                 ADD ESP,0x4
0043a564  c7 05 f4 a1 4c 00 00 00 00 00 MOV dword ptr [0x004ca1f4],0x0
0043a56e  53                       PUSH EBX
0043a56f  e8 1c d9 fc ff           CALL 0x00407e90
0043a574  83 c4 04                 ADD ESP,0x4
0043a577  5f                       POP EDI
0043a578  5b                       POP EBX
0043a579  8b c6                    MOV EAX,ESI
0043a57b  5e                       POP ESI
0043a57c  c3                       RET
