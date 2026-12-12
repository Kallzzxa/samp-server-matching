; FUN_0046d320 @ 0x0046d320, 125 bytes
0046d320  53                       PUSH EBX
0046d321  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0046d325  8b 13                    MOV EDX,dword ptr [EBX]
0046d327  57                       PUSH EDI
0046d328  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0046d32c  33 c0                    XOR EAX,EAX
0046d32e  85 ff                    TEST EDI,EDI
0046d330  74 68                    JZ 0x0046d39a
0046d332  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0046d336  85 c9                    TEST ECX,ECX
0046d338  7c 16                    JL 0x0046d350
0046d33a  85 c9                    TEST ECX,ECX
0046d33c  7e 1b                    JLE 0x0046d359
0046d33e  8b ff                    MOV EDI,EDI
0046d340  80 3c 38 00              CMP byte ptr [EAX + EDI*0x1],0x0
0046d344  74 13                    JZ 0x0046d359
0046d346  40                       INC EAX
0046d347  3b c1                    CMP EAX,ECX
0046d349  7c f5                    JL 0x0046d340
0046d34b  eb 0c                    JMP 0x0046d359
0046d34d  8d 49 00                 ; alignment pad
0046d350  8a 0c 38                 MOV CL,byte ptr [EAX + EDI*0x1]
0046d353  40                       INC EAX
0046d354  84 c9                    TEST CL,CL
0046d356  75 f8                    JNZ 0x0046d350
0046d358  48                       DEC EAX
0046d359  56                       PUSH ESI
0046d35a  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0046d35e  8b 0e                    MOV ECX,dword ptr [ESI]
0046d360  3b c1                    CMP EAX,ECX
0046d362  7e 02                    JLE 0x0046d366
0046d364  8b c1                    MOV EAX,ECX
0046d366  2b c8                    SUB ECX,EAX
0046d368  89 0e                    MOV dword ptr [ESI],ECX
0046d36a  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0046d36e  2b c8                    SUB ECX,EAX
0046d370  85 c0                    TEST EAX,EAX
0046d372  74 0d                    JZ 0x0046d381
0046d374  55                       PUSH EBP
0046d375  8b e8                    MOV EBP,EAX
0046d377  8a 07                    MOV AL,byte ptr [EDI]
0046d379  88 02                    MOV byte ptr [EDX],AL
0046d37b  42                       INC EDX
0046d37c  47                       INC EDI
0046d37d  4d                       DEC EBP
0046d37e  75 f7                    JNZ 0x0046d377
0046d380  5d                       POP EBP
0046d381  85 c9                    TEST ECX,ECX
0046d383  7e 12                    JLE 0x0046d397
0046d385  8b 06                    MOV EAX,dword ptr [ESI]
0046d387  85 c0                    TEST EAX,EAX
0046d389  74 0c                    JZ 0x0046d397
0046d38b  48                       DEC EAX
0046d38c  89 06                    MOV dword ptr [ESI],EAX
0046d38e  49                       DEC ECX
0046d38f  c6 02 20                 MOV byte ptr [EDX],0x20
0046d392  42                       INC EDX
0046d393  85 c9                    TEST ECX,ECX
0046d395  7f ee                    JG 0x0046d385
0046d397  89 13                    MOV dword ptr [EBX],EDX
0046d399  5e                       POP ESI
0046d39a  5f                       POP EDI
0046d39b  5b                       POP EBX
0046d39c  c3                       RET
