; FUN_0040f2d0 @ 0x0040f2d0, 49 bytes
0040f2d0  85 d2                    TEST EDX,EDX
0040f2d2  74 2c                    JZ 0x0040f300
0040f2d4  8d 42 08                 LEA EAX,[EDX + 0x8]
0040f2d7  85 c0                    TEST EAX,EAX
0040f2d9  74 25                    JZ 0x0040f300
0040f2db  0f bf 0a                 MOVSX ECX,word ptr [EDX]
0040f2de  49                       DEC ECX
0040f2df  85 c9                    TEST ECX,ECX
0040f2e1  7e 19                    JLE 0x0040f2fc
0040f2e3  8b c1                    MOV EAX,ECX
0040f2e5  6b c0 38                 IMUL EAX,EAX,0x38
0040f2e8  56                       PUSH ESI
0040f2e9  8d 44 10 1d              LEA EAX,[EAX + EDX*0x1 + 0x1d]
0040f2ed  8b f1                    MOV ESI,ECX
0040f2ef  90                       NOP
0040f2f0  8a 48 c8                 MOV CL,byte ptr [EAX + -0x38]
0040f2f3  88 08                    MOV byte ptr [EAX],CL
0040f2f5  83 c0 c8                 ADD EAX,-0x38
0040f2f8  4e                       DEC ESI
0040f2f9  75 f5                    JNZ 0x0040f2f0
0040f2fb  5e                       POP ESI
0040f2fc  c6 42 1d 00              MOV byte ptr [EDX + 0x1d],0x0
0040f300  c3                       RET
