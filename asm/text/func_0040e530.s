; FUN_0040e530 @ 0x0040e530, 74 bytes
0040e530  56                       PUSH ESI
0040e531  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040e535  33 c0                    XOR EAX,EAX
0040e537  85 f6                    TEST ESI,ESI
0040e539  74 3d                    JZ 0x0040e578
0040e53b  53                       PUSH EBX
0040e53c  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0040e540  57                       PUSH EDI
0040e541  8b cb                    MOV ECX,EBX
0040e543  8b d6                    MOV EDX,ESI
0040e545  e8 b6 ff ff ff           CALL 0x0040e500
0040e54a  f6 c3 01                 TEST BL,0x1
0040e54d  8b f8                    MOV EDI,EAX
0040e54f  74 23                    JZ 0x0040e574
0040e551  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0040e554  55                       PUSH EBP
0040e555  53                       PUSH EBX
0040e556  50                       PUSH EAX
0040e557  e8 d4 ff ff ff           CALL 0x0040e530
0040e55c  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0040e55f  53                       PUSH EBX
0040e560  51                       PUSH ECX
0040e561  8b e8                    MOV EBP,EAX
0040e563  e8 c8 ff ff ff           CALL 0x0040e530
0040e568  83 c4 10                 ADD ESP,0x10
0040e56b  03 c7                    ADD EAX,EDI
0040e56d  03 c5                    ADD EAX,EBP
0040e56f  5d                       POP EBP
0040e570  5f                       POP EDI
0040e571  5b                       POP EBX
0040e572  5e                       POP ESI
0040e573  c3                       RET
0040e574  8b c7                    MOV EAX,EDI
0040e576  5f                       POP EDI
0040e577  5b                       POP EBX
0040e578  5e                       POP ESI
0040e579  c3                       RET
