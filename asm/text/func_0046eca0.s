; FUN_0046eca0 @ 0x0046eca0, 105 bytes
0046eca0  83 ec 08                 SUB ESP,0x8
0046eca3  56                       PUSH ESI
0046eca4  8b f1                    MOV ESI,ECX
0046eca6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046eca9  84 c0                    TEST AL,AL
0046ecab  75 09                    JNZ 0x0046ecb6
0046ecad  33 c0                    XOR EAX,EAX
0046ecaf  5e                       POP ESI
0046ecb0  83 c4 08                 ADD ESP,0x8
0046ecb3  c2 08 00                 RET 0x8
0046ecb6  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046ecba  50                       PUSH EAX
0046ecbb  68 14 be 4b 00           PUSH 0x4bbe14
0046ecc0  56                       PUSH ESI
0046ecc1  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046ecc9  e8 42 2a f9 ff           CALL 0x00401710
0046ecce  83 c4 0c                 ADD ESP,0xc
0046ecd1  85 c0                    TEST EAX,EAX
0046ecd3  75 29                    JNZ 0x0046ecfe
0046ecd5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046ecd9  51                       PUSH ECX
0046ecda  56                       PUSH ESI
0046ecdb  e8 70 2f f9 ff           CALL 0x00401c50
0046ece0  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046ece4  52                       PUSH EDX
0046ece5  56                       PUSH ESI
0046ece6  e8 65 2f f9 ff           CALL 0x00401c50
0046eceb  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046ecef  50                       PUSH EAX
0046ecf0  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046ecf4  51                       PUSH ECX
0046ecf5  56                       PUSH ESI
0046ecf6  e8 95 2f f9 ff           CALL 0x00401c90
0046ecfb  83 c4 1c                 ADD ESP,0x1c
0046ecfe  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046ed02  5e                       POP ESI
0046ed03  83 c4 08                 ADD ESP,0x8
0046ed06  c2 08 00                 RET 0x8
