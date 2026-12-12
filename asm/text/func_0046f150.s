; FUN_0046f150 @ 0x0046f150, 105 bytes
0046f150  83 ec 08                 SUB ESP,0x8
0046f153  56                       PUSH ESI
0046f154  8b f1                    MOV ESI,ECX
0046f156  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046f159  84 c0                    TEST AL,AL
0046f15b  75 09                    JNZ 0x0046f166
0046f15d  33 c0                    XOR EAX,EAX
0046f15f  5e                       POP ESI
0046f160  83 c4 08                 ADD ESP,0x8
0046f163  c2 08 00                 RET 0x8
0046f166  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f16a  50                       PUSH EAX
0046f16b  68 c8 be 4b 00           PUSH 0x4bbec8
0046f170  56                       PUSH ESI
0046f171  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046f179  e8 92 25 f9 ff           CALL 0x00401710
0046f17e  83 c4 0c                 ADD ESP,0xc
0046f181  85 c0                    TEST EAX,EAX
0046f183  75 29                    JNZ 0x0046f1ae
0046f185  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046f189  51                       PUSH ECX
0046f18a  56                       PUSH ESI
0046f18b  e8 c0 2a f9 ff           CALL 0x00401c50
0046f190  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046f194  52                       PUSH EDX
0046f195  56                       PUSH ESI
0046f196  e8 b5 2a f9 ff           CALL 0x00401c50
0046f19b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046f19f  50                       PUSH EAX
0046f1a0  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046f1a4  51                       PUSH ECX
0046f1a5  56                       PUSH ESI
0046f1a6  e8 e5 2a f9 ff           CALL 0x00401c90
0046f1ab  83 c4 1c                 ADD ESP,0x1c
0046f1ae  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f1b2  5e                       POP ESI
0046f1b3  83 c4 08                 ADD ESP,0x8
0046f1b6  c2 08 00                 RET 0x8
