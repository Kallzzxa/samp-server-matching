; FUN_0040e500 @ 0x0040e500, 46 bytes
0040e500  56                       PUSH ESI
0040e501  8b c2                    MOV EAX,EDX
0040e503  e8 b8 ff ff ff           CALL 0x0040e4c0
0040e508  8b f0                    MOV ESI,EAX
0040e50a  81 e6 ff 0f 00 00        AND ESI,0xfff
0040e510  f6 42 03 04              TEST byte ptr [EDX + 0x3],0x4
0040e514  75 10                    JNZ 0x0040e526
0040e516  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0040e519  85 c9                    TEST ECX,ECX
0040e51b  74 09                    JZ 0x0040e526
0040e51d  e8 5e 9e ff ff           CALL 0x00408380
0040e522  8d 74 06 01              LEA ESI,[ESI + EAX*0x1 + 0x1]
0040e526  8d 46 07                 LEA EAX,[ESI + 0x7]
0040e529  83 e0 f8                 AND EAX,0xfffffff8
0040e52c  5e                       POP ESI
0040e52d  c3                       RET
