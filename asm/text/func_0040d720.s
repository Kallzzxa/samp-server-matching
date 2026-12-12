; FUN_0040d720 @ 0x0040d720, 45 bytes
0040d720  8b 56 70                 MOV EDX,dword ptr [ESI + 0x70]
0040d723  b8 01 00 00 00           MOV EAX,0x1
0040d728  d3 e0                    SHL EAX,CL
0040d72a  85 d0                    TEST EAX,EDX
0040d72c  75 1e                    JNZ 0x0040d74c
0040d72e  0b d0                    OR EDX,EAX
0040d730  8b 06                    MOV EAX,dword ptr [ESI]
0040d732  89 56 70                 MOV dword ptr [ESI + 0x70],EDX
0040d735  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0040d738  c1 e1 04                 SHL ECX,0x4
0040d73b  8b 44 0a 04              MOV EAX,dword ptr [EDX + ECX*0x1 + 0x4]
0040d73f  50                       PUSH EAX
0040d740  8d 8e 80 00 00 00        LEA ECX,[ESI + 0x80]
0040d746  e8 25 ed ff ff           CALL 0x0040c470
0040d74b  59                       POP ECX
0040d74c  c3                       RET
