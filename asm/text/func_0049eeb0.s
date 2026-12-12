; FUN_0049eeb0 @ 0x0049eeb0, 82 bytes
0049eeb0  56                       PUSH ESI
0049eeb1  57                       PUSH EDI
0049eeb2  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0049eeb6  57                       PUSH EDI
0049eeb7  8b f1                    MOV ESI,ECX
0049eeb9  e8 82 fe ff ff           CALL 0x0049ed40
0049eebe  85 c0                    TEST EAX,EAX
0049eec0  7d 0c                    JGE 0x0049eece
0049eec2  57                       PUSH EDI
0049eec3  8b ce                    MOV ECX,ESI
0049eec5  e8 16 ff ff ff           CALL 0x0049ede0
0049eeca  85 c0                    TEST EAX,EAX
0049eecc  7c 19                    JL 0x0049eee7
0049eece  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0049eed2  6b c0 3d                 IMUL EAX,EAX,0x3d
0049eed5  03 c6                    ADD EAX,ESI
0049eed7  85 d2                    TEST EDX,EDX
0049eed9  b9 01 00 00 00           MOV ECX,0x1
0049eede  75 0e                    JNZ 0x0049eeee
0049eee0  8b 50 29                 MOV EDX,dword ptr [EAX + 0x29]
0049eee3  85 d2                    TEST EDX,EDX
0049eee5  74 0a                    JZ 0x0049eef1
0049eee7  5f                       POP EDI
0049eee8  33 c0                    XOR EAX,EAX
0049eeea  5e                       POP ESI
0049eeeb  c2 0c 00                 RET 0xc
0049eeee  89 48 29                 MOV dword ptr [EAX + 0x29],ECX
0049eef1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0049eef5  5f                       POP EDI
0049eef6  89 48 2d                 MOV dword ptr [EAX + 0x2d],ECX
0049eef9  89 50 31                 MOV dword ptr [EAX + 0x31],EDX
0049eefc  8b c1                    MOV EAX,ECX
0049eefe  5e                       POP ESI
0049eeff  c2 0c 00                 RET 0xc
