; FUN_0041fd20 @ 0x0041fd20, 115 bytes
0041fd20  83 ec 08                 SUB ESP,0x8
0041fd23  56                       PUSH ESI
0041fd24  8b f0                    MOV ESI,EAX
0041fd26  66 8b 46 1c              MOV AX,word ptr [ESI + 0x1c]
0041fd2a  a8 08                    TEST AL,0x8
0041fd2c  74 08                    JZ 0x0041fd36
0041fd2e  dd 46 08                 FLD double ptr [ESI + 0x8]
0041fd31  5e                       POP ESI
0041fd32  83 c4 08                 ADD ESP,0x8
0041fd35  c3                       RET
0041fd36  a8 04                    TEST AL,0x4
0041fd38  74 07                    JZ 0x0041fd41
0041fd3a  df 2e                    FILD qword ptr [ESI]
0041fd3c  5e                       POP ESI
0041fd3d  83 c4 08                 ADD ESP,0x8
0041fd40  c3                       RET
0041fd41  a8 12                    TEST AL,0x12
0041fd43  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0041fd49  74 43                    JZ 0x0041fd8e
0041fd4b  83 c8 02                 OR EAX,0x2
0041fd4e  dd 5c 24 04              FSTP double ptr [ESP + 0x4]
0041fd52  66 89 46 1c              MOV word ptr [ESI + 0x1c],AX
0041fd56  b9 01 00 00 00           MOV ECX,0x1
0041fd5b  8b c6                    MOV EAX,ESI
0041fd5d  e8 8e fe ff ff           CALL 0x0041fbf0
0041fd62  85 c0                    TEST EAX,EAX
0041fd64  75 22                    JNZ 0x0041fd88
0041fd66  e8 45 4f ff ff           CALL 0x00414cb0
0041fd6b  85 c0                    TEST EAX,EAX
0041fd6d  75 19                    JNZ 0x0041fd88
0041fd6f  8d 44 24 04              LEA EAX,[ESP + 0x4]
0041fd73  50                       PUSH EAX
0041fd74  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0041fd77  e8 54 88 fe ff           CALL 0x004085d0
0041fd7c  dd 44 24 08              FLD double ptr [ESP + 0x8]
0041fd80  83 c4 04                 ADD ESP,0x4
0041fd83  5e                       POP ESI
0041fd84  83 c4 08                 ADD ESP,0x8
0041fd87  c3                       RET
0041fd88  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0041fd8e  5e                       POP ESI
0041fd8f  83 c4 08                 ADD ESP,0x8
0041fd92  c3                       RET
