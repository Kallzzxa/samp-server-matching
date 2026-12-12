; FUN_004707e0 @ 0x004707e0, 92 bytes
004707e0  83 ec 0c                 SUB ESP,0xc
004707e3  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004707e7  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004707ea  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
004707ed  89 0c 24                 MOV dword ptr [ESP],ECX
004707f0  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
004707f3  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
004707f7  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
004707fd  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
00470801  8b 4a 10                 MOV ECX,dword ptr [EDX + 0x10]
00470804  85 c9                    TEST ECX,ECX
00470806  75 06                    JNZ 0x0047080e
00470808  33 c0                    XOR EAX,EAX
0047080a  83 c4 0c                 ADD ESP,0xc
0047080d  c3                       RET
0047080e  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
00470811  52                       PUSH EDX
00470812  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00470816  52                       PUSH EDX
00470817  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0047081b  52                       PUSH EDX
0047081c  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00470820  52                       PUSH EDX
00470821  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00470824  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00470827  52                       PUSH EDX
00470828  50                       PUSH EAX
00470829  e8 92 50 ff ff           CALL 0x004658c0
0047082e  33 c9                    XOR ECX,ECX
00470830  83 f8 ff                 CMP EAX,-0x1
00470833  0f 95 c1                 SETNZ CL
00470836  8b c1                    MOV EAX,ECX
00470838  83 c4 0c                 ADD ESP,0xc
0047083b  c3                       RET
