; FUN_00470840 @ 0x00470840, 82 bytes
00470840  83 ec 0c                 SUB ESP,0xc
00470843  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00470847  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0047084a  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
0047084d  89 0c 24                 MOV dword ptr [ESP],ECX
00470850  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00470853  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
00470857  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0047085d  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
00470861  8b 4a 10                 MOV ECX,dword ptr [EDX + 0x10]
00470864  85 c9                    TEST ECX,ECX
00470866  75 06                    JNZ 0x0047086e
00470868  33 c0                    XOR EAX,EAX
0047086a  83 c4 0c                 ADD ESP,0xc
0047086d  c3                       RET
0047086e  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
00470871  52                       PUSH EDX
00470872  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00470876  52                       PUSH EDX
00470877  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0047087b  52                       PUSH EDX
0047087c  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00470880  52                       PUSH EDX
00470881  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00470884  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00470887  52                       PUSH EDX
00470888  50                       PUSH EAX
00470889  e8 32 50 ff ff           CALL 0x004658c0
0047088e  83 c4 0c                 ADD ESP,0xc
00470891  c3                       RET
