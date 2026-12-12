; FUN_0046e620 @ 0x0046e620, 94 bytes
0046e620  83 ec 08                 SUB ESP,0x8
0046e623  56                       PUSH ESI
0046e624  8b f1                    MOV ESI,ECX
0046e626  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e629  84 c0                    TEST AL,AL
0046e62b  75 09                    JNZ 0x0046e636
0046e62d  33 c0                    XOR EAX,EAX
0046e62f  5e                       POP ESI
0046e630  83 c4 08                 ADD ESP,0x8
0046e633  c2 04 00                 RET 0x4
0046e636  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e63a  50                       PUSH EAX
0046e63b  68 04 bd 4b 00           PUSH 0x4bbd04
0046e640  56                       PUSH ESI
0046e641  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046e649  e8 c2 30 f9 ff           CALL 0x00401710
0046e64e  83 c4 0c                 ADD ESP,0xc
0046e651  85 c0                    TEST EAX,EAX
0046e653  75 1e                    JNZ 0x0046e673
0046e655  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0046e659  51                       PUSH ECX
0046e65a  56                       PUSH ESI
0046e65b  e8 f0 35 f9 ff           CALL 0x00401c50
0046e660  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046e664  52                       PUSH EDX
0046e665  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046e669  50                       PUSH EAX
0046e66a  56                       PUSH ESI
0046e66b  e8 20 36 f9 ff           CALL 0x00401c90
0046e670  83 c4 14                 ADD ESP,0x14
0046e673  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e677  5e                       POP ESI
0046e678  83 c4 08                 ADD ESP,0x8
0046e67b  c2 04 00                 RET 0x4
