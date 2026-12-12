; FUN_00489910 @ 0x00489910, 85 bytes
00489910  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00489914  85 c0                    TEST EAX,EAX
00489916  75 20                    JNZ 0x00489938
00489918  81 c1 ce 00 00 00        ADD ECX,0xce
0048991e  89 01                    MOV dword ptr [ECX],EAX
00489920  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00489923  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00489926  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00489929  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
0048992c  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
0048992f  89 41 18                 MOV dword ptr [ECX + 0x18],EAX
00489932  89 41 1c                 MOV dword ptr [ECX + 0x1c],EAX
00489935  c2 04 00                 RET 0x4
00489938  53                       PUSH EBX
00489939  8b d0                    MOV EDX,EAX
0048993b  56                       PUSH ESI
0048993c  8d 72 01                 LEA ESI,[EDX + 0x1]
0048993f  90                       NOP
00489940  8a 1a                    MOV BL,byte ptr [EDX]
00489942  42                       INC EDX
00489943  84 db                    TEST BL,BL
00489945  75 f9                    JNZ 0x00489940
00489947  2b d6                    SUB EDX,ESI
00489949  83 fa 20                 CMP EDX,0x20
0048994c  5e                       POP ESI
0048994d  5b                       POP EBX
0048994e  77 12                    JA 0x00489962
00489950  8d 91 ce 00 00 00        LEA EDX,[ECX + 0xce]
00489956  2b d0                    SUB EDX,EAX
00489958  8a 08                    MOV CL,byte ptr [EAX]
0048995a  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
0048995d  40                       INC EAX
0048995e  84 c9                    TEST CL,CL
00489960  75 f6                    JNZ 0x00489958
00489962  c2 04 00                 RET 0x4
