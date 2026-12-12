; FUN_0040e300 @ 0x0040e300, 56 bytes
0040e300  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0040e303  85 c0                    TEST EAX,EAX
0040e305  56                       PUSH ESI
0040e306  57                       PUSH EDI
0040e307  74 22                    JZ 0x0040e32b
0040e309  0f bf 30                 MOVSX ESI,word ptr [EAX]
0040e30c  85 f6                    TEST ESI,ESI
0040e30e  7e 1b                    JLE 0x0040e32b
0040e310  8d 78 18                 LEA EDI,[EAX + 0x18]
0040e313  8b 0f                    MOV ECX,dword ptr [EDI]
0040e315  51                       PUSH ECX
0040e316  53                       PUSH EBX
0040e317  e8 34 74 00 00           CALL 0x00415750
0040e31c  83 c4 08                 ADD ESP,0x8
0040e31f  85 c0                    TEST EAX,EAX
0040e321  75 0d                    JNZ 0x0040e330
0040e323  4e                       DEC ESI
0040e324  83 c7 38                 ADD EDI,0x38
0040e327  85 f6                    TEST ESI,ESI
0040e329  7f e8                    JG 0x0040e313
0040e32b  5f                       POP EDI
0040e32c  33 c0                    XOR EAX,EAX
0040e32e  5e                       POP ESI
0040e32f  c3                       RET
0040e330  5f                       POP EDI
0040e331  b8 02 00 00 00           MOV EAX,0x2
0040e336  5e                       POP ESI
0040e337  c3                       RET
