; FUN_0041fbf0 @ 0x0041fbf0, 28 bytes
0041fbf0  f6 40 1c 02              TEST byte ptr [EAX + 0x1c],0x2
0041fbf4  74 13                    JZ 0x0041fc09
0041fbf6  0f b6 50 1f              MOVZX EDX,byte ptr [EAX + 0x1f]
0041fbfa  3b d1                    CMP EDX,ECX
0041fbfc  74 0b                    JZ 0x0041fc09
0041fbfe  51                       PUSH ECX
0041fbff  50                       PUSH EAX
0041fc00  e8 7b df ff ff           CALL 0x0041db80
0041fc05  83 c4 08                 ADD ESP,0x8
0041fc08  c3                       RET
0041fc09  33 c0                    XOR EAX,EAX
0041fc0b  c3                       RET
