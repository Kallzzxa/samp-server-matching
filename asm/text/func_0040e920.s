; FUN_0040e920 @ 0x0040e920, 35 bytes
0040e920  8a 4a 08                 MOV CL,byte ptr [EDX + 0x8]
0040e923  84 c9                    TEST CL,CL
0040e925  74 1b                    JZ 0x0040e942
0040e927  8a 48 15                 MOV CL,byte ptr [EAX + 0x15]
0040e92a  80 f9 08                 CMP CL,0x8
0040e92d  73 0f                    JNC 0x0040e93e
0040e92f  0f b6 c9                 MOVZX ECX,CL
0040e932  56                       PUSH ESI
0040e933  8b 72 10                 MOV ESI,dword ptr [EDX + 0x10]
0040e936  89 74 88 18              MOV dword ptr [EAX + ECX*0x4 + 0x18],ESI
0040e93a  fe 40 15                 INC byte ptr [EAX + 0x15]
0040e93d  5e                       POP ESI
0040e93e  c6 42 08 00              MOV byte ptr [EDX + 0x8],0x0
0040e942  c3                       RET
