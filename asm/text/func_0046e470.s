; FUN_0046e470 @ 0x0046e470, 94 bytes
0046e470  83 ec 08                 SUB ESP,0x8
0046e473  56                       PUSH ESI
0046e474  8b f1                    MOV ESI,ECX
0046e476  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e479  84 c0                    TEST AL,AL
0046e47b  75 09                    JNZ 0x0046e486
0046e47d  33 c0                    XOR EAX,EAX
0046e47f  5e                       POP ESI
0046e480  83 c4 08                 ADD ESP,0x8
0046e483  c2 04 00                 RET 0x4
0046e486  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e48a  50                       PUSH EAX
0046e48b  68 a4 bc 4b 00           PUSH 0x4bbca4
0046e490  56                       PUSH ESI
0046e491  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046e499  e8 72 32 f9 ff           CALL 0x00401710
0046e49e  83 c4 0c                 ADD ESP,0xc
0046e4a1  85 c0                    TEST EAX,EAX
0046e4a3  75 1e                    JNZ 0x0046e4c3
0046e4a5  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0046e4a9  51                       PUSH ECX
0046e4aa  56                       PUSH ESI
0046e4ab  e8 a0 37 f9 ff           CALL 0x00401c50
0046e4b0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046e4b4  52                       PUSH EDX
0046e4b5  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046e4b9  50                       PUSH EAX
0046e4ba  56                       PUSH ESI
0046e4bb  e8 d0 37 f9 ff           CALL 0x00401c90
0046e4c0  83 c4 14                 ADD ESP,0x14
0046e4c3  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e4c7  5e                       POP ESI
0046e4c8  83 c4 08                 ADD ESP,0x8
0046e4cb  c2 04 00                 RET 0x4
