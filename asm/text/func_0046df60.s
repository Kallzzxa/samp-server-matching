; FUN_0046df60 @ 0x0046df60, 170 bytes
0046df60  83 ec 08                 SUB ESP,0x8
0046df63  56                       PUSH ESI
0046df64  8b f1                    MOV ESI,ECX
0046df66  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046df69  84 c0                    TEST AL,AL
0046df6b  75 09                    JNZ 0x0046df76
0046df6d  33 c0                    XOR EAX,EAX
0046df6f  5e                       POP ESI
0046df70  83 c4 08                 ADD ESP,0x8
0046df73  c2 08 00                 RET 0x8
0046df76  57                       PUSH EDI
0046df77  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0046df7b  66 81 ff e8 03           CMP DI,0x3e8
0046df80  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
0046df88  73 17                    JNC 0x0046dfa1
0046df8a  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046df90  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0046df93  0f b7 c7                 MOVZX EAX,DI
0046df96  8b 8c 82 e4 4d 02 00     MOV ECX,dword ptr [EDX + EAX*0x4 + 0x24de4]
0046df9d  85 c9                    TEST ECX,ECX
0046df9f  75 0a                    JNZ 0x0046dfab
0046dfa1  5f                       POP EDI
0046dfa2  33 c0                    XOR EAX,EAX
0046dfa4  5e                       POP ESI
0046dfa5  83 c4 08                 ADD ESP,0x8
0046dfa8  c2 08 00                 RET 0x8
0046dfab  8d 44 24 14              LEA EAX,[ESP + 0x14]
0046dfaf  50                       PUSH EAX
0046dfb0  68 d8 bb 4b 00           PUSH 0x4bbbd8
0046dfb5  56                       PUSH ESI
0046dfb6  e8 55 37 f9 ff           CALL 0x00401710
0046dfbb  83 c4 0c                 ADD ESP,0xc
0046dfbe  85 c0                    TEST EAX,EAX
0046dfc0  75 3c                    JNZ 0x0046dffe
0046dfc2  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046dfc6  50                       PUSH EAX
0046dfc7  50                       PUSH EAX
0046dfc8  51                       PUSH ECX
0046dfc9  8d 54 24 18              LEA EDX,[ESP + 0x18]
0046dfcd  52                       PUSH EDX
0046dfce  8d 44 24 28              LEA EAX,[ESP + 0x28]
0046dfd2  50                       PUSH EAX
0046dfd3  56                       PUSH ESI
0046dfd4  e8 37 56 f9 ff           CALL 0x00403610
0046dfd9  57                       PUSH EDI
0046dfda  56                       PUSH ESI
0046dfdb  e8 70 3c f9 ff           CALL 0x00401c50
0046dfe0  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0046dfe4  51                       PUSH ECX
0046dfe5  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0046dfe9  52                       PUSH EDX
0046dfea  56                       PUSH ESI
0046dfeb  e8 a0 3c f9 ff           CALL 0x00401c90
0046dff0  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0046dff4  50                       PUSH EAX
0046dff5  56                       PUSH ESI
0046dff6  e8 b5 51 f9 ff           CALL 0x004031b0
0046dffb  83 c4 34                 ADD ESP,0x34
0046dffe  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046e002  5f                       POP EDI
0046e003  5e                       POP ESI
0046e004  83 c4 08                 ADD ESP,0x8
0046e007  c2 08 00                 RET 0x8
