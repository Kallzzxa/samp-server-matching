; FUN_00469c30 @ 0x00469c30, 72 bytes
00469c30  56                       PUSH ESI
00469c31  57                       PUSH EDI
00469c32  8b f9                    MOV EDI,ECX
00469c34  8b b7 b4 04 00 00        MOV ESI,dword ptr [EDI + 0x4b4]
00469c3a  3b b7 b8 04 00 00        CMP ESI,dword ptr [EDI + 0x4b8]
00469c40  74 31                    JZ 0x00469c73
00469c42  53                       PUSH EBX
00469c43  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00469c47  eb 07                    JMP 0x00469c50
00469c49  8d a4 24 00 00 00 00     ; alignment pad
00469c50  8b 06                    MOV EAX,dword ptr [ESI]
00469c52  f7 40 04 00 00 01 00     TEST dword ptr [EAX + 0x4],0x10000
00469c59  74 0a                    JZ 0x00469c65
00469c5b  8b 40 18                 MOV EAX,dword ptr [EAX + 0x18]
00469c5e  85 c0                    TEST EAX,EAX
00469c60  74 03                    JZ 0x00469c65
00469c62  53                       PUSH EBX
00469c63  ff d0                    CALL EAX
00469c65  8b 87 b8 04 00 00        MOV EAX,dword ptr [EDI + 0x4b8]
00469c6b  83 c6 04                 ADD ESI,0x4
00469c6e  3b f0                    CMP ESI,EAX
00469c70  75 de                    JNZ 0x00469c50
00469c72  5b                       POP EBX
00469c73  5f                       POP EDI
00469c74  5e                       POP ESI
00469c75  c2 04 00                 RET 0x4
