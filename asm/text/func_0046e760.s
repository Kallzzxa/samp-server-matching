; FUN_0046e760 @ 0x0046e760, 94 bytes
0046e760  83 ec 08                 SUB ESP,0x8
0046e763  56                       PUSH ESI
0046e764  8b f1                    MOV ESI,ECX
0046e766  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e769  84 c0                    TEST AL,AL
0046e76b  75 09                    JNZ 0x0046e776
0046e76d  33 c0                    XOR EAX,EAX
0046e76f  5e                       POP ESI
0046e770  83 c4 08                 ADD ESP,0x8
0046e773  c2 04 00                 RET 0x4
0046e776  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e77a  50                       PUSH EAX
0046e77b  68 40 bd 4b 00           PUSH 0x4bbd40
0046e780  56                       PUSH ESI
0046e781  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046e789  e8 82 2f f9 ff           CALL 0x00401710
0046e78e  83 c4 0c                 ADD ESP,0xc
0046e791  85 c0                    TEST EAX,EAX
0046e793  75 1e                    JNZ 0x0046e7b3
0046e795  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0046e799  51                       PUSH ECX
0046e79a  56                       PUSH ESI
0046e79b  e8 b0 34 f9 ff           CALL 0x00401c50
0046e7a0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046e7a4  52                       PUSH EDX
0046e7a5  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046e7a9  50                       PUSH EAX
0046e7aa  56                       PUSH ESI
0046e7ab  e8 e0 34 f9 ff           CALL 0x00401c90
0046e7b0  83 c4 14                 ADD ESP,0x14
0046e7b3  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e7b7  5e                       POP ESI
0046e7b8  83 c4 08                 ADD ESP,0x8
0046e7bb  c2 04 00                 RET 0x4
