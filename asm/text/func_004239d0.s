; FUN_004239d0 @ 0x004239d0, 75 bytes
004239d0  85 c0                    TEST EAX,EAX
004239d2  56                       PUSH ESI
004239d3  57                       PUSH EDI
004239d4  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
004239d8  8b f1                    MOV ESI,ECX
004239da  74 28                    JZ 0x00423a04
004239dc  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004239e0  50                       PUSH EAX
004239e1  e8 6a fc ff ff           CALL 0x00423650
004239e6  83 c4 04                 ADD ESP,0x4
004239e9  85 c0                    TEST EAX,EAX
004239eb  75 2b                    JNZ 0x00423a18
004239ed  8b ce                    MOV ECX,ESI
004239ef  8b d1                    MOV EDX,ECX
004239f1  8b f7                    MOV ESI,EDI
004239f3  c1 e9 02                 SHR ECX,0x2
004239f6  8b fb                    MOV EDI,EBX
004239f8  f3 a5                    MOVSD.REP ES:EDI,ESI
004239fa  8b ca                    MOV ECX,EDX
004239fc  83 e1 03                 AND ECX,0x3
004239ff  f3 a4                    MOVSB.REP ES:EDI,ESI
00423a01  5f                       POP EDI
00423a02  5e                       POP ESI
00423a03  c3                       RET
00423a04  8b ce                    MOV ECX,ESI
00423a06  8b c1                    MOV EAX,ECX
00423a08  c1 e9 02                 SHR ECX,0x2
00423a0b  8b f3                    MOV ESI,EBX
00423a0d  f3 a5                    MOVSD.REP ES:EDI,ESI
00423a0f  8b c8                    MOV ECX,EAX
00423a11  83 e1 03                 AND ECX,0x3
00423a14  f3 a4                    MOVSB.REP ES:EDI,ESI
00423a16  33 c0                    XOR EAX,EAX
00423a18  5f                       POP EDI
00423a19  5e                       POP ESI
00423a1a  c3                       RET
