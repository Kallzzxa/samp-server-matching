; FUN_00434300 @ 0x00434300, 76 bytes
00434300  85 c0                    TEST EAX,EAX
00434302  57                       PUSH EDI
00434303  74 43                    JZ 0x00434348
00434305  8b 50 3c                 MOV EDX,dword ptr [EAX + 0x3c]
00434308  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
0043430b  8d 7c ca d8              LEA EDI,[EDX + ECX*0x8 + -0x28]
0043430f  f6 47 1c 01              TEST byte ptr [EDI + 0x1c],0x1
00434313  75 33                    JNZ 0x00434348
00434315  53                       PUSH EBX
00434316  56                       PUSH ESI
00434317  8b 30                    MOV ESI,dword ptr [EAX]
00434319  e8 42 54 fe ff           CALL 0x00419760
0043431e  8b d8                    MOV EBX,EAX
00434320  85 db                    TEST EBX,EBX
00434322  74 1e                    JZ 0x00434342
00434324  57                       PUSH EDI
00434325  e8 e6 53 fe ff           CALL 0x00419710
0043432a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043432e  50                       PUSH EAX
0043432f  b0 01                    MOV AL,0x1
00434331  8b cb                    MOV ECX,EBX
00434333  e8 a8 bd ff ff           CALL 0x004300e0
00434338  83 c4 08                 ADD ESP,0x8
0043433b  8b cb                    MOV ECX,EBX
0043433d  e8 0e 9e fd ff           CALL 0x0040e150
00434342  5e                       POP ESI
00434343  8b c3                    MOV EAX,EBX
00434345  5b                       POP EBX
00434346  5f                       POP EDI
00434347  c3                       RET
00434348  33 c0                    XOR EAX,EAX
0043434a  5f                       POP EDI
0043434b  c3                       RET
