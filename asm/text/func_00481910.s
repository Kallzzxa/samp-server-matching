; FUN_00481910 @ 0x00481910, 55 bytes
00481910  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00481913  57                       PUSH EDI
00481914  33 c0                    XOR EAX,EAX
00481916  83 cf ff                 OR EDI,0xffffffff
00481919  85 d2                    TEST EDX,EDX
0048191b  74 18                    JZ 0x00481935
0048191d  56                       PUSH ESI
0048191e  8b 31                    MOV ESI,dword ptr [ECX]
00481920  83 3e 00                 CMP dword ptr [ESI],0x0
00481923  74 02                    JZ 0x00481927
00481925  8b f8                    MOV EDI,EAX
00481927  40                       INC EAX
00481928  83 c6 04                 ADD ESI,0x4
0048192b  3b c2                    CMP EAX,EDX
0048192d  75 f1                    JNZ 0x00481920
0048192f  83 ff ff                 CMP EDI,-0x1
00481932  5e                       POP ESI
00481933  75 09                    JNZ 0x0048193e
00481935  6a 00                    PUSH 0x0
00481937  e8 64 ff ff ff           CALL 0x004818a0
0048193c  5f                       POP EDI
0048193d  c3                       RET
0048193e  47                       INC EDI
0048193f  57                       PUSH EDI
00481940  e8 5b ff ff ff           CALL 0x004818a0
00481945  5f                       POP EDI
00481946  c3                       RET
