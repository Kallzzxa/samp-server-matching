; FUN_0040c4e0 @ 0x0040c4e0, 57 bytes
0040c4e0  53                       PUSH EBX
0040c4e1  55                       PUSH EBP
0040c4e2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0040c4e6  8b 45 00                 MOV EAX,dword ptr [EBP]
0040c4e9  33 db                    XOR EBX,EBX
0040c4eb  85 c0                    TEST EAX,EAX
0040c4ed  7e 27                    JLE 0x0040c516
0040c4ef  56                       PUSH ESI
0040c4f0  57                       PUSH EDI
0040c4f1  8d 7d 04                 LEA EDI,[EBP + 0x4]
0040c4f4  8b 37                    MOV ESI,dword ptr [EDI]
0040c4f6  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0040c4f9  8a 46 0a                 MOV AL,byte ptr [ESI + 0xa]
0040c4fc  41                       INC ECX
0040c4fd  84 c0                    TEST AL,AL
0040c4ff  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
0040c502  75 05                    JNZ 0x0040c509
0040c504  e8 77 fd ff ff           CALL 0x0040c280
0040c509  8b 45 00                 MOV EAX,dword ptr [EBP]
0040c50c  43                       INC EBX
0040c50d  83 c7 04                 ADD EDI,0x4
0040c510  3b d8                    CMP EBX,EAX
0040c512  7c e0                    JL 0x0040c4f4
0040c514  5f                       POP EDI
0040c515  5e                       POP ESI
0040c516  5d                       POP EBP
0040c517  5b                       POP EBX
0040c518  c3                       RET
