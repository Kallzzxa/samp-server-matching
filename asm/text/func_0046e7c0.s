; FUN_0046e7c0 @ 0x0046e7c0, 105 bytes
0046e7c0  83 ec 08                 SUB ESP,0x8
0046e7c3  56                       PUSH ESI
0046e7c4  8b f1                    MOV ESI,ECX
0046e7c6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e7c9  84 c0                    TEST AL,AL
0046e7cb  75 09                    JNZ 0x0046e7d6
0046e7cd  33 c0                    XOR EAX,EAX
0046e7cf  5e                       POP ESI
0046e7d0  83 c4 08                 ADD ESP,0x8
0046e7d3  c2 08 00                 RET 0x8
0046e7d6  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e7da  50                       PUSH EAX
0046e7db  68 54 bd 4b 00           PUSH 0x4bbd54
0046e7e0  56                       PUSH ESI
0046e7e1  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046e7e9  e8 22 2f f9 ff           CALL 0x00401710
0046e7ee  83 c4 0c                 ADD ESP,0xc
0046e7f1  85 c0                    TEST EAX,EAX
0046e7f3  75 29                    JNZ 0x0046e81e
0046e7f5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046e7f9  51                       PUSH ECX
0046e7fa  56                       PUSH ESI
0046e7fb  e8 50 34 f9 ff           CALL 0x00401c50
0046e800  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046e804  52                       PUSH EDX
0046e805  56                       PUSH ESI
0046e806  e8 45 34 f9 ff           CALL 0x00401c50
0046e80b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046e80f  50                       PUSH EAX
0046e810  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046e814  51                       PUSH ECX
0046e815  56                       PUSH ESI
0046e816  e8 75 34 f9 ff           CALL 0x00401c90
0046e81b  83 c4 1c                 ADD ESP,0x1c
0046e81e  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e822  5e                       POP ESI
0046e823  83 c4 08                 ADD ESP,0x8
0046e826  c2 08 00                 RET 0x8
