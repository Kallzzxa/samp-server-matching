; FUN_0046e2f0 @ 0x0046e2f0, 150 bytes
0046e2f0  51                       PUSH ECX
0046e2f1  56                       PUSH ESI
0046e2f2  8b f1                    MOV ESI,ECX
0046e2f4  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e2f7  84 c0                    TEST AL,AL
0046e2f9  75 07                    JNZ 0x0046e302
0046e2fb  33 c0                    XOR EAX,EAX
0046e2fd  5e                       POP ESI
0046e2fe  59                       POP ECX
0046e2ff  c2 0c 00                 RET 0xc
0046e302  57                       PUSH EDI
0046e303  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0046e307  66 81 ff e8 03           CMP DI,0x3e8
0046e30c  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
0046e314  73 17                    JNC 0x0046e32d
0046e316  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046e31c  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0046e31f  0f b7 c7                 MOVZX EAX,DI
0046e322  8b 8c 82 e4 4d 02 00     MOV ECX,dword ptr [EDX + EAX*0x4 + 0x24de4]
0046e329  85 c9                    TEST ECX,ECX
0046e32b  75 08                    JNZ 0x0046e335
0046e32d  5f                       POP EDI
0046e32e  33 c0                    XOR EAX,EAX
0046e330  5e                       POP ESI
0046e331  59                       POP ECX
0046e332  c2 0c 00                 RET 0xc
0046e335  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046e339  50                       PUSH EAX
0046e33a  68 5c bc 4b 00           PUSH 0x4bbc5c
0046e33f  56                       PUSH ESI
0046e340  e8 cb 33 f9 ff           CALL 0x00401710
0046e345  83 c4 0c                 ADD ESP,0xc
0046e348  85 c0                    TEST EAX,EAX
0046e34a  75 30                    JNZ 0x0046e37c
0046e34c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046e350  51                       PUSH ECX
0046e351  56                       PUSH ESI
0046e352  e8 f9 38 f9 ff           CALL 0x00401c50
0046e357  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046e35b  52                       PUSH EDX
0046e35c  56                       PUSH ESI
0046e35d  e8 ee 38 f9 ff           CALL 0x00401c50
0046e362  57                       PUSH EDI
0046e363  56                       PUSH ESI
0046e364  e8 e7 38 f9 ff           CALL 0x00401c50
0046e369  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0046e36d  50                       PUSH EAX
0046e36e  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046e372  51                       PUSH ECX
0046e373  56                       PUSH ESI
0046e374  e8 17 39 f9 ff           CALL 0x00401c90
0046e379  83 c4 24                 ADD ESP,0x24
0046e37c  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046e380  5f                       POP EDI
0046e381  5e                       POP ESI
0046e382  59                       POP ECX
0046e383  c2 0c 00                 RET 0xc
