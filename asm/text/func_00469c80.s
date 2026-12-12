; FUN_00469c80 @ 0x00469c80, 72 bytes
00469c80  56                       PUSH ESI
00469c81  57                       PUSH EDI
00469c82  8b f9                    MOV EDI,ECX
00469c84  8b b7 b4 04 00 00        MOV ESI,dword ptr [EDI + 0x4b4]
00469c8a  3b b7 b8 04 00 00        CMP ESI,dword ptr [EDI + 0x4b8]
00469c90  74 31                    JZ 0x00469cc3
00469c92  53                       PUSH EBX
00469c93  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00469c97  eb 07                    JMP 0x00469ca0
00469c99  8d a4 24 00 00 00 00     ; alignment pad
00469ca0  8b 06                    MOV EAX,dword ptr [ESI]
00469ca2  f7 40 04 00 00 01 00     TEST dword ptr [EAX + 0x4],0x10000
00469ca9  74 0a                    JZ 0x00469cb5
00469cab  8b 40 1c                 MOV EAX,dword ptr [EAX + 0x1c]
00469cae  85 c0                    TEST EAX,EAX
00469cb0  74 03                    JZ 0x00469cb5
00469cb2  53                       PUSH EBX
00469cb3  ff d0                    CALL EAX
00469cb5  8b 87 b8 04 00 00        MOV EAX,dword ptr [EDI + 0x4b8]
00469cbb  83 c6 04                 ADD ESI,0x4
00469cbe  3b f0                    CMP ESI,EAX
00469cc0  75 de                    JNZ 0x00469ca0
00469cc2  5b                       POP EBX
00469cc3  5f                       POP EDI
00469cc4  5e                       POP ESI
00469cc5  c2 04 00                 RET 0x4
