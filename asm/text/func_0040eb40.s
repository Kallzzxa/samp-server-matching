; FUN_0040eb40 @ 0x0040eb40, 41 bytes
0040eb40  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
0040eb43  56                       PUSH ESI
0040eb44  8b f0                    MOV ESI,EAX
0040eb46  83 c8 ff                 OR EAX,0xffffffff
0040eb49  e8 a2 eb ff ff           CALL 0x0040d6f0
0040eb4e  80 38 0f                 CMP byte ptr [EAX],0xf
0040eb51  75 14                    JNZ 0x0040eb67
0040eb53  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0040eb56  3b ce                    CMP ECX,ESI
0040eb58  7c 0d                    JL 0x0040eb67
0040eb5a  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0040eb5e  03 f2                    ADD ESI,EDX
0040eb60  3b ce                    CMP ECX,ESI
0040eb62  7d 03                    JGE 0x0040eb67
0040eb64  c6 00 0e                 MOV byte ptr [EAX],0xe
0040eb67  5e                       POP ESI
0040eb68  c3                       RET
