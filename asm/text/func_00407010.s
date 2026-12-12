; FUN_00407010 @ 0x00407010, 75 bytes
00407010  83 ec 10                 SUB ESP,0x10
00407013  8d 04 24                 LEA EAX,[ESP]
00407016  50                       PUSH EAX
00407017  ff 15 34 20 4b 00        CALL dword ptr [0x004b2034]
0040701d  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00407021  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00407024  85 c9                    TEST ECX,ECX
00407026  7c 05                    JL 0x0040702d
00407028  66 89 4c 24 08           MOV word ptr [ESP + 0x8],CX
0040702d  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00407030  85 c9                    TEST ECX,ECX
00407032  7c 08                    JL 0x0040703c
00407034  66 8b d1                 MOV DX,CX
00407037  66 89 54 24 0a           MOV word ptr [ESP + 0xa],DX
0040703c  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0040703f  85 c9                    TEST ECX,ECX
00407041  7c 08                    JL 0x0040704b
00407043  66 8b c1                 MOV AX,CX
00407046  66 89 44 24 0c           MOV word ptr [ESP + 0xc],AX
0040704b  8d 0c 24                 LEA ECX,[ESP]
0040704e  51                       PUSH ECX
0040704f  ff 15 30 20 4b 00        CALL dword ptr [0x004b2030]
00407055  33 c0                    XOR EAX,EAX
00407057  83 c4 10                 ADD ESP,0x10
0040705a  c3                       RET
