; FUN_0040e3d0 @ 0x0040e3d0, 71 bytes
0040e3d0  56                       PUSH ESI
0040e3d1  8b f0                    MOV ESI,EAX
0040e3d3  85 f6                    TEST ESI,ESI
0040e3d5  74 3e                    JZ 0x0040e415
0040e3d7  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0040e3da  e8 b1 ff ff ff           CALL 0x0040e390
0040e3df  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0040e3e2  e8 a9 ff ff ff           CALL 0x0040e390
0040e3e7  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0040e3ea  e8 a1 ff ff ff           CALL 0x0040e390
0040e3ef  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
0040e3f2  e8 99 ff ff ff           CALL 0x0040e390
0040e3f7  8b 16                    MOV EDX,dword ptr [ESI]
0040e3f9  e8 a2 ff ff ff           CALL 0x0040e3a0
0040e3fe  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0040e401  e8 9a ff ff ff           CALL 0x0040e3a0
0040e406  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
0040e409  e8 92 ff ff ff           CALL 0x0040e3a0
0040e40e  8b 76 1c                 MOV ESI,dword ptr [ESI + 0x1c]
0040e411  85 f6                    TEST ESI,ESI
0040e413  75 c2                    JNZ 0x0040e3d7
0040e415  5e                       POP ESI
0040e416  c3                       RET
