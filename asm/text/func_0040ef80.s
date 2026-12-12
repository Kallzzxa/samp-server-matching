; FUN_0040ef80 @ 0x0040ef80, 33 bytes
0040ef80  8b 80 00 02 00 00        MOV EAX,dword ptr [EAX + 0x200]
0040ef86  85 c0                    TEST EAX,EAX
0040ef88  74 16                    JZ 0x0040efa0
0040ef8a  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0040ef8d  83 f9 01                 CMP ECX,0x1
0040ef90  7c 0e                    JL 0x0040efa0
0040ef92  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
0040ef95  8a 44 24 04              MOV AL,byte ptr [ESP + 0x4]
0040ef99  8d 0c 49                 LEA ECX,[ECX + ECX*0x2]
0040ef9c  88 44 ca fc              MOV byte ptr [EDX + ECX*0x8 + -0x4],AL
0040efa0  c3                       RET
