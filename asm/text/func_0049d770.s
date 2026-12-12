; FUN_0049d770 @ 0x0049d770, 253 bytes
0049d770  8b d1                    MOV EDX,ECX
0049d772  53                       PUSH EBX
0049d773  55                       PUSH EBP
0049d774  33 c0                    XOR EAX,EAX
0049d776  56                       PUSH ESI
0049d777  57                       PUSH EDI
0049d778  b9 10 00 00 00           MOV ECX,0x10
0049d77d  8d 7a 0a                 LEA EDI,[EDX + 0xa]
0049d780  f3 ab                    STOSD.REP ES:EDI
0049d782  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0049d786  8b 08                    MOV ECX,dword ptr [EAX]
0049d788  89 4a 4a                 MOV dword ptr [EDX + 0x4a],ECX
0049d78b  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0049d78e  89 4a 4e                 MOV dword ptr [EDX + 0x4e],ECX
0049d791  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0049d794  89 42 52                 MOV dword ptr [EDX + 0x52],EAX
0049d797  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0049d79b  8b 08                    MOV ECX,dword ptr [EAX]
0049d79d  89 4a 3a                 MOV dword ptr [EDX + 0x3a],ECX
0049d7a0  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0049d7a3  89 4a 3e                 MOV dword ptr [EDX + 0x3e],ECX
0049d7a6  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0049d7a9  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0049d7ad  33 db                    XOR EBX,EBX
0049d7af  89 8a a0 00 00 00        MOV dword ptr [EDX + 0xa0],ECX
0049d7b5  89 42 42                 MOV dword ptr [EDX + 0x42],EAX
0049d7b8  88 9a 96 00 00 00        MOV byte ptr [EDX + 0x96],BL
0049d7be  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0049d7c3  3b c3                    CMP EAX,EBX
0049d7c5  b9 01 00 00 00           MOV ECX,0x1
0049d7ca  74 0d                    JZ 0x0049d7d9
0049d7cc  38 58 5c                 CMP byte ptr [EAX + 0x5c],BL
0049d7cf  74 08                    JZ 0x0049d7d9
0049d7d1  88 8a 97 00 00 00        MOV byte ptr [EDX + 0x97],CL
0049d7d7  eb 06                    JMP 0x0049d7df
0049d7d9  88 9a 97 00 00 00        MOV byte ptr [EDX + 0x97],BL
0049d7df  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0049d7e3  89 42 02                 MOV dword ptr [EDX + 0x2],EAX
0049d7e6  b8 ff ff 00 00           MOV EAX,0xffff
0049d7eb  89 4a 06                 MOV dword ptr [EDX + 0x6],ECX
0049d7ee  66 89 82 a4 00 00 00     MOV word ptr [EDX + 0xa4],AX
0049d7f5  66 89 82 a6 00 00 00     MOV word ptr [EDX + 0xa6],AX
0049d7fc  89 9a a8 00 00 00        MOV dword ptr [EDX + 0xa8],EBX
0049d802  89 9a ac 00 00 00        MOV dword ptr [EDX + 0xac],EBX
0049d808  89 9a b0 00 00 00        MOV dword ptr [EDX + 0xb0],EBX
0049d80e  89 9a b4 00 00 00        MOV dword ptr [EDX + 0xb4],EBX
0049d814  89 9a b8 00 00 00        MOV dword ptr [EDX + 0xb8],EBX
0049d81a  89 9a bc 00 00 00        MOV dword ptr [EDX + 0xbc],EBX
0049d820  88 9a c0 00 00 00        MOV byte ptr [EDX + 0xc0],BL
0049d826  89 9a c1 00 00 00        MOV dword ptr [EDX + 0xc1],EBX
0049d82c  8d aa c5 00 00 00        LEA EBP,[EDX + 0xc5]
0049d832  8d b2 35 0e 00 00        LEA ESI,[EDX + 0xe35]
0049d838  c7 44 24 1c 10 00 00 00  MOV dword ptr [ESP + 0x1c],0x10
0049d840  33 c0                    XOR EAX,EAX
0049d842  89 1e                    MOV dword ptr [ESI],EBX
0049d844  8b fd                    MOV EDI,EBP
0049d846  b9 35 00 00 00           MOV ECX,0x35
0049d84b  f3 ab                    STOSD.REP ES:EDI
0049d84d  66 ab                    STOSW ES:EDI
0049d84f  aa                       STOSB ES:EDI
0049d850  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0049d854  83 c6 04                 ADD ESI,0x4
0049d857  81 c5 d7 00 00 00        ADD EBP,0xd7
0049d85d  48                       DEC EAX
0049d85e  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0049d862  75 dc                    JNZ 0x0049d840
0049d864  5f                       POP EDI
0049d865  5e                       POP ESI
0049d866  5d                       POP EBP
0049d867  8b c2                    MOV EAX,EDX
0049d869  5b                       POP EBX
0049d86a  c2 10 00                 RET 0x10
