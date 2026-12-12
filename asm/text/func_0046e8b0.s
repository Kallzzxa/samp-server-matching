; FUN_0046e8b0 @ 0x0046e8b0, 116 bytes
0046e8b0  83 ec 08                 SUB ESP,0x8
0046e8b3  56                       PUSH ESI
0046e8b4  8b f1                    MOV ESI,ECX
0046e8b6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e8b9  84 c0                    TEST AL,AL
0046e8bb  75 09                    JNZ 0x0046e8c6
0046e8bd  33 c0                    XOR EAX,EAX
0046e8bf  5e                       POP ESI
0046e8c0  83 c4 08                 ADD ESP,0x8
0046e8c3  c2 0c 00                 RET 0xc
0046e8c6  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e8ca  50                       PUSH EAX
0046e8cb  68 80 bd 4b 00           PUSH 0x4bbd80
0046e8d0  56                       PUSH ESI
0046e8d1  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046e8d9  e8 32 2e f9 ff           CALL 0x00401710
0046e8de  83 c4 0c                 ADD ESP,0xc
0046e8e1  85 c0                    TEST EAX,EAX
0046e8e3  75 34                    JNZ 0x0046e919
0046e8e5  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046e8e9  51                       PUSH ECX
0046e8ea  56                       PUSH ESI
0046e8eb  e8 60 33 f9 ff           CALL 0x00401c50
0046e8f0  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046e8f4  52                       PUSH EDX
0046e8f5  56                       PUSH ESI
0046e8f6  e8 55 33 f9 ff           CALL 0x00401c50
0046e8fb  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046e8ff  50                       PUSH EAX
0046e900  56                       PUSH ESI
0046e901  e8 4a 33 f9 ff           CALL 0x00401c50
0046e906  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046e90a  51                       PUSH ECX
0046e90b  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046e90f  52                       PUSH EDX
0046e910  56                       PUSH ESI
0046e911  e8 7a 33 f9 ff           CALL 0x00401c90
0046e916  83 c4 24                 ADD ESP,0x24
0046e919  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e91d  5e                       POP ESI
0046e91e  83 c4 08                 ADD ESP,0x8
0046e921  c2 0c 00                 RET 0xc
