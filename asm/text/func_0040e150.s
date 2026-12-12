; FUN_0040e150 @ 0x0040e150, 44 bytes
0040e150  0f b7 41 1c              MOVZX EAX,word ptr [ECX + 0x1c]
0040e154  a8 01                    TEST AL,0x1
0040e156  74 05                    JZ 0x0040e15d
0040e158  c6 41 1e 05              MOV byte ptr [ECX + 0x1e],0x5
0040e15c  c3                       RET
0040e15d  a8 04                    TEST AL,0x4
0040e15f  74 05                    JZ 0x0040e166
0040e161  c6 41 1e 01              MOV byte ptr [ECX + 0x1e],0x1
0040e165  c3                       RET
0040e166  a8 08                    TEST AL,0x8
0040e168  74 05                    JZ 0x0040e16f
0040e16a  c6 41 1e 02              MOV byte ptr [ECX + 0x1e],0x2
0040e16e  c3                       RET
0040e16f  24 02                    AND AL,0x2
0040e171  f6 d8                    NEG AL
0040e173  1a c0                    SBB AL,AL
0040e175  83 c0 04                 ADD EAX,0x4
0040e178  88 41 1e                 MOV byte ptr [ECX + 0x1e],AL
0040e17b  c3                       RET
