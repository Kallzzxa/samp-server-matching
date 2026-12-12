; FUN_0046e6f0 @ 0x0046e6f0, 105 bytes
0046e6f0  83 ec 08                 SUB ESP,0x8
0046e6f3  56                       PUSH ESI
0046e6f4  8b f1                    MOV ESI,ECX
0046e6f6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e6f9  84 c0                    TEST AL,AL
0046e6fb  75 09                    JNZ 0x0046e706
0046e6fd  33 c0                    XOR EAX,EAX
0046e6ff  5e                       POP ESI
0046e700  83 c4 08                 ADD ESP,0x8
0046e703  c2 08 00                 RET 0x8
0046e706  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e70a  50                       PUSH EAX
0046e70b  68 28 bd 4b 00           PUSH 0x4bbd28
0046e710  56                       PUSH ESI
0046e711  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046e719  e8 f2 2f f9 ff           CALL 0x00401710
0046e71e  83 c4 0c                 ADD ESP,0xc
0046e721  85 c0                    TEST EAX,EAX
0046e723  75 29                    JNZ 0x0046e74e
0046e725  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046e729  51                       PUSH ECX
0046e72a  56                       PUSH ESI
0046e72b  e8 20 35 f9 ff           CALL 0x00401c50
0046e730  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046e734  52                       PUSH EDX
0046e735  56                       PUSH ESI
0046e736  e8 15 35 f9 ff           CALL 0x00401c50
0046e73b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046e73f  50                       PUSH EAX
0046e740  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046e744  51                       PUSH ECX
0046e745  56                       PUSH ESI
0046e746  e8 45 35 f9 ff           CALL 0x00401c90
0046e74b  83 c4 1c                 ADD ESP,0x1c
0046e74e  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e752  5e                       POP ESI
0046e753  83 c4 08                 ADD ESP,0x8
0046e756  c2 08 00                 RET 0x8
