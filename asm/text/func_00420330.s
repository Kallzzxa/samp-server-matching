; FUN_00420330 @ 0x00420330, 151 bytes
00420330  83 ec 08                 SUB ESP,0x8
00420333  53                       PUSH EBX
00420334  8b 18                    MOV EBX,dword ptr [EAX]
00420336  85 db                    TEST EBX,EBX
00420338  55                       PUSH EBP
00420339  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
0042033c  57                       PUSH EDI
0042033d  8b f9                    MOV EDI,ECX
0042033f  89 5c 24 0c              MOV dword ptr [ESP + 0xc],EBX
00420343  7e 6f                    JLE 0x004203b4
00420345  56                       PUSH ESI
00420346  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0042034a  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0042034e  8b ff                    MOV EDI,EDI
00420350  66 83 7d 10 00           CMP word ptr [EBP + 0x10],0x0
00420355  74 66                    JZ 0x004203bd
00420357  8b 4d 00                 MOV ECX,dword ptr [EBP]
0042035a  8b c6                    MOV EAX,ESI
0042035c  8b d7                    MOV EDX,EDI
0042035e  e8 0d e8 fe ff           CALL 0x0040eb70
00420363  8b d8                    MOV EBX,EAX
00420365  e8 b6 c3 ff ff           CALL 0x0041c720
0042036a  3b de                    CMP EBX,ESI
0042036c  74 12                    JZ 0x00420380
0042036e  50                       PUSH EAX
0042036f  8b c6                    MOV EAX,ESI
00420371  8b cb                    MOV ECX,EBX
00420373  ba 0f 00 00 00           MOV EDX,0xf
00420378  e8 f3 4a ff ff           CALL 0x00414e70
0042037d  83 c4 04                 ADD ESP,0x4
00420380  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00420384  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00420388  85 c0                    TEST EAX,EAX
0042038a  74 18                    JZ 0x004203a4
0042038c  8b 07                    MOV EAX,dword ptr [EDI]
0042038e  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00420391  84 c9                    TEST CL,CL
00420393  75 0f                    JNZ 0x004203a4
00420395  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00420399  53                       PUSH EBX
0042039a  8b cf                    MOV ECX,EDI
0042039c  e8 9f e7 fe ff           CALL 0x0040eb40
004203a1  83 c4 04                 ADD ESP,0x4
004203a4  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004203a8  46                       INC ESI
004203a9  83 c5 14                 ADD EBP,0x14
004203ac  48                       DEC EAX
004203ad  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004203b1  75 9d                    JNZ 0x00420350
004203b3  5e                       POP ESI
004203b4  5f                       POP EDI
004203b5  5d                       POP EBP
004203b6  8b c3                    MOV EAX,EBX
004203b8  5b                       POP EBX
004203b9  83 c4 08                 ADD ESP,0x8
004203bc  c3                       RET
004203bd  8b 45 00                 MOV EAX,dword ptr [EBP]
004203c0  e8 fb 59 ff ff           CALL 0x00415dc0
004203c5  eb bd                    JMP 0x00420384
