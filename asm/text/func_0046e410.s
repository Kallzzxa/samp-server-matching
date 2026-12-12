; FUN_0046e410 @ 0x0046e410, 94 bytes
0046e410  83 ec 08                 SUB ESP,0x8
0046e413  56                       PUSH ESI
0046e414  8b f1                    MOV ESI,ECX
0046e416  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e419  84 c0                    TEST AL,AL
0046e41b  75 09                    JNZ 0x0046e426
0046e41d  33 c0                    XOR EAX,EAX
0046e41f  5e                       POP ESI
0046e420  83 c4 08                 ADD ESP,0x8
0046e423  c2 04 00                 RET 0x4
0046e426  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e42a  50                       PUSH EAX
0046e42b  68 8c bc 4b 00           PUSH 0x4bbc8c
0046e430  56                       PUSH ESI
0046e431  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046e439  e8 d2 32 f9 ff           CALL 0x00401710
0046e43e  83 c4 0c                 ADD ESP,0xc
0046e441  85 c0                    TEST EAX,EAX
0046e443  75 1e                    JNZ 0x0046e463
0046e445  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0046e449  51                       PUSH ECX
0046e44a  56                       PUSH ESI
0046e44b  e8 00 38 f9 ff           CALL 0x00401c50
0046e450  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046e454  52                       PUSH EDX
0046e455  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046e459  50                       PUSH EAX
0046e45a  56                       PUSH ESI
0046e45b  e8 30 38 f9 ff           CALL 0x00401c90
0046e460  83 c4 14                 ADD ESP,0x14
0046e463  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e467  5e                       POP ESI
0046e468  83 c4 08                 ADD ESP,0x8
0046e46b  c2 04 00                 RET 0x4
