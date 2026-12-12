; FUN_0046e9b0 @ 0x0046e9b0, 116 bytes
0046e9b0  83 ec 08                 SUB ESP,0x8
0046e9b3  56                       PUSH ESI
0046e9b4  8b f1                    MOV ESI,ECX
0046e9b6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e9b9  84 c0                    TEST AL,AL
0046e9bb  75 09                    JNZ 0x0046e9c6
0046e9bd  33 c0                    XOR EAX,EAX
0046e9bf  5e                       POP ESI
0046e9c0  83 c4 08                 ADD ESP,0x8
0046e9c3  c2 0c 00                 RET 0xc
0046e9c6  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e9ca  50                       PUSH EAX
0046e9cb  68 a4 bd 4b 00           PUSH 0x4bbda4
0046e9d0  56                       PUSH ESI
0046e9d1  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046e9d9  e8 32 2d f9 ff           CALL 0x00401710
0046e9de  83 c4 0c                 ADD ESP,0xc
0046e9e1  85 c0                    TEST EAX,EAX
0046e9e3  75 34                    JNZ 0x0046ea19
0046e9e5  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046e9e9  51                       PUSH ECX
0046e9ea  56                       PUSH ESI
0046e9eb  e8 60 32 f9 ff           CALL 0x00401c50
0046e9f0  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046e9f4  52                       PUSH EDX
0046e9f5  56                       PUSH ESI
0046e9f6  e8 55 32 f9 ff           CALL 0x00401c50
0046e9fb  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046e9ff  50                       PUSH EAX
0046ea00  56                       PUSH ESI
0046ea01  e8 4a 32 f9 ff           CALL 0x00401c50
0046ea06  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046ea0a  51                       PUSH ECX
0046ea0b  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046ea0f  52                       PUSH EDX
0046ea10  56                       PUSH ESI
0046ea11  e8 7a 32 f9 ff           CALL 0x00401c90
0046ea16  83 c4 24                 ADD ESP,0x24
0046ea19  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046ea1d  5e                       POP ESI
0046ea1e  83 c4 08                 ADD ESP,0x8
0046ea21  c2 0c 00                 RET 0xc
