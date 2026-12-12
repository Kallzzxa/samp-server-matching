; FUN_0040a400 @ 0x0040a400, 52 bytes
0040a400  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0040a403  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0040a406  8b 51 28                 MOV EDX,dword ptr [ECX + 0x28]
0040a409  57                       PUSH EDI
0040a40a  50                       PUSH EAX
0040a40b  56                       PUSH ESI
0040a40c  52                       PUSH EDX
0040a40d  ff 15 a4 a1 4c 00        CALL dword ptr [0x004ca1a4]
0040a413  66 8b 46 14              MOV AX,word ptr [ESI + 0x14]
0040a417  83 c4 10                 ADD ESP,0x10
0040a41a  a8 02                    TEST AL,0x2
0040a41c  89 7e 0c                 MOV dword ptr [ESI + 0xc],EDI
0040a41f  74 12                    JZ 0x0040a433
0040a421  a8 04                    TEST AL,0x4
0040a423  74 0e                    JZ 0x0040a433
0040a425  8b c6                    MOV EAX,ESI
0040a427  e8 14 fc ff ff           CALL 0x0040a040
0040a42c  8b ce                    MOV ECX,ESI
0040a42e  e9 6d fc ff ff           JMP 0x0040a0a0
0040a433  c3                       RET
