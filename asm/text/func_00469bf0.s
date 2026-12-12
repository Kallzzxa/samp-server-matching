; FUN_00469bf0 @ 0x00469bf0, 54 bytes
00469bf0  56                       PUSH ESI
00469bf1  57                       PUSH EDI
00469bf2  8b f9                    MOV EDI,ECX
00469bf4  8b b7 b4 04 00 00        MOV ESI,dword ptr [EDI + 0x4b4]
00469bfa  3b b7 b8 04 00 00        CMP ESI,dword ptr [EDI + 0x4b8]
00469c00  74 21                    JZ 0x00469c23
00469c02  8b 06                    MOV EAX,dword ptr [ESI]
00469c04  f7 40 04 00 00 02 00     TEST dword ptr [EAX + 0x4],0x20000
00469c0b  74 09                    JZ 0x00469c16
00469c0d  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
00469c10  85 c0                    TEST EAX,EAX
00469c12  74 02                    JZ 0x00469c16
00469c14  ff d0                    CALL EAX
00469c16  8b 87 b8 04 00 00        MOV EAX,dword ptr [EDI + 0x4b8]
00469c1c  83 c6 04                 ADD ESI,0x4
00469c1f  3b f0                    CMP ESI,EAX
00469c21  75 df                    JNZ 0x00469c02
00469c23  5f                       POP EDI
00469c24  5e                       POP ESI
00469c25  c3                       RET
