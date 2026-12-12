; FUN_0040d330 @ 0x0040d330, 38 bytes
0040d330  56                       PUSH ESI
0040d331  e8 1a ff ff ff           CALL 0x0040d250
0040d336  33 c0                    XOR EAX,EAX
0040d338  83 c4 04                 ADD ESP,0x4
0040d33b  3b f8                    CMP EDI,EAX
0040d33d  66 c7 46 1c 10 40        MOV word ptr [ESI + 0x1c],0x4010
0040d343  c6 46 1e 04              MOV byte ptr [ESI + 0x1e],0x4
0040d347  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0040d34a  c6 46 1f 01              MOV byte ptr [ESI + 0x1f],0x1
0040d34e  7d 03                    JGE 0x0040d353
0040d350  89 06                    MOV dword ptr [ESI],EAX
0040d352  c3                       RET
0040d353  89 3e                    MOV dword ptr [ESI],EDI
0040d355  c3                       RET
