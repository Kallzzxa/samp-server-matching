; FUN_0041b460 @ 0x0041b460, 115 bytes
0041b460  51                       PUSH ECX
0041b461  53                       PUSH EBX
0041b462  56                       PUSH ESI
0041b463  8b f0                    MOV ESI,EAX
0041b465  85 f6                    TEST ESI,ESI
0041b467  8b d9                    MOV EBX,ECX
0041b469  75 1d                    JNZ 0x0041b488
0041b46b  b8 0c 00 00 00           MOV EAX,0xc
0041b470  8b d3                    MOV EDX,EBX
0041b472  e8 f9 c6 ff ff           CALL 0x00417b70
0041b477  8b f0                    MOV ESI,EAX
0041b479  85 f6                    TEST ESI,ESI
0041b47b  75 04                    JNZ 0x0041b481
0041b47d  5e                       POP ESI
0041b47e  5b                       POP EBX
0041b47f  59                       POP ECX
0041b480  c3                       RET
0041b481  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
0041b488  57                       PUSH EDI
0041b489  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0041b48d  50                       PUSH EAX
0041b48e  8b 06                    MOV EAX,dword ptr [ESI]
0041b490  8d 4e 08                 LEA ECX,[ESI + 0x8]
0041b493  51                       PUSH ECX
0041b494  8d 56 04                 LEA EDX,[ESI + 0x4]
0041b497  52                       PUSH EDX
0041b498  6a 05                    PUSH 0x5
0041b49a  6a 08                    PUSH 0x8
0041b49c  8b cb                    MOV ECX,EBX
0041b49e  e8 7d b1 ff ff           CALL 0x00416620
0041b4a3  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0041b4a7  83 c4 14                 ADD ESP,0x14
0041b4aa  85 ff                    TEST EDI,EDI
0041b4ac  89 06                    MOV dword ptr [ESI],EAX
0041b4ae  7d 0c                    JGE 0x0041b4bc
0041b4b0  e8 9b 3c ff ff           CALL 0x0040f150
0041b4b5  5f                       POP EDI
0041b4b6  5e                       POP ESI
0041b4b7  33 c0                    XOR EAX,EAX
0041b4b9  5b                       POP EBX
0041b4ba  59                       POP ECX
0041b4bb  c3                       RET
0041b4bc  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041b4c0  8b d3                    MOV EDX,EBX
0041b4c2  e8 69 af ff ff           CALL 0x00416430
0041b4c7  8b 0e                    MOV ECX,dword ptr [ESI]
0041b4c9  89 04 f9                 MOV dword ptr [ECX + EDI*0x8],EAX
0041b4cc  5f                       POP EDI
0041b4cd  8b c6                    MOV EAX,ESI
0041b4cf  5e                       POP ESI
0041b4d0  5b                       POP EBX
0041b4d1  59                       POP ECX
0041b4d2  c3                       RET
