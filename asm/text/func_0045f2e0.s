; FUN_0045f2e0 @ 0x0045f2e0, 44 bytes
0045f2e0  83 ec 08                 SUB ESP,0x8
0045f2e3  56                       PUSH ESI
0045f2e4  8b f1                    MOV ESI,ECX
0045f2e6  e8 a5 e4 ff ff           CALL 0x0045d790
0045f2eb  8d 44 24 08              LEA EAX,[ESP + 0x8]
0045f2ef  50                       PUSH EAX
0045f2f0  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0045f2f4  51                       PUSH ECX
0045f2f5  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0045f2fd  e8 5e c5 ff ff           CALL 0x0045b860
0045f302  83 c4 08                 ADD ESP,0x8
0045f305  8b c6                    MOV EAX,ESI
0045f307  5e                       POP ESI
0045f308  83 c4 08                 ADD ESP,0x8
0045f30b  c3                       RET
