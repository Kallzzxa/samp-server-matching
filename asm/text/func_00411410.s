; FUN_00411410 @ 0x00411410, 116 bytes
00411410  53                       PUSH EBX
00411411  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00411415  55                       PUSH EBP
00411416  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0041141a  3b eb                    CMP EBP,EBX
0041141c  7d 02                    JGE 0x00411420
0041141e  8b dd                    MOV EBX,EBP
00411420  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00411424  56                       PUSH ESI
00411425  57                       PUSH EDI
00411426  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0041142a  33 c0                    XOR EAX,EAX
0041142c  8b cb                    MOV ECX,EBX
0041142e  8b f2                    MOV ESI,EDX
00411430  f3 a6                    CMPSB.REPE ES:EDI,ESI
00411432  5f                       POP EDI
00411433  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00411437  5e                       POP ESI
00411438  74 09                    JZ 0x00411443
0041143a  1b c0                    SBB EAX,EAX
0041143c  83 d8 ff                 SBB EAX,-0x1
0041143f  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00411443  85 c0                    TEST EAX,EAX
00411445  75 3a                    JNZ 0x00411481
00411447  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041144b  85 c0                    TEST EAX,EAX
0041144d  74 25                    JZ 0x00411474
0041144f  8b c5                    MOV EAX,EBP
00411451  2b c3                    SUB EAX,EBX
00411453  8d 0c 13                 LEA ECX,[EBX + EDX*0x1]
00411456  e8 95 ff ff ff           CALL 0x004113f0
0041145b  85 c0                    TEST EAX,EAX
0041145d  74 15                    JZ 0x00411474
0041145f  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00411463  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00411467  2b c3                    SUB EAX,EBX
00411469  03 cb                    ADD ECX,EBX
0041146b  e8 80 ff ff ff           CALL 0x004113f0
00411470  85 c0                    TEST EAX,EAX
00411472  75 09                    JNZ 0x0041147d
00411474  2b 6c 24 18              SUB EBP,dword ptr [ESP + 0x18]
00411478  8b c5                    MOV EAX,EBP
0041147a  5d                       POP EBP
0041147b  5b                       POP EBX
0041147c  c3                       RET
0041147d  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00411481  5d                       POP EBP
00411482  5b                       POP EBX
00411483  c3                       RET
