; FUN_0042cd30 @ 0x0042cd30, 128 bytes
0042cd30  57                       PUSH EDI
0042cd31  8b f8                    MOV EDI,EAX
0042cd33  8b 87 a8 01 00 00        MOV EAX,dword ptr [EDI + 0x1a8]
0042cd39  85 c0                    TEST EAX,EAX
0042cd3b  74 02                    JZ 0x0042cd3f
0042cd3d  8b f8                    MOV EDI,EAX
0042cd3f  8b 87 5c 01 00 00        MOV EAX,dword ptr [EDI + 0x15c]
0042cd45  85 c0                    TEST EAX,EAX
0042cd47  75 22                    JNZ 0x0042cd6b
0042cd49  e8 d2 f9 fe ff           CALL 0x0041c720
0042cd4e  85 c0                    TEST EAX,EAX
0042cd50  74 5c                    JZ 0x0042cdae
0042cd52  50                       PUSH EAX
0042cd53  33 c0                    XOR EAX,EAX
0042cd55  33 c9                    XOR ECX,ECX
0042cd57  ba 01 00 00 00           MOV EDX,0x1
0042cd5c  e8 0f 81 fe ff           CALL 0x00414e70
0042cd61  83 c4 04                 ADD ESP,0x4
0042cd64  40                       INC EAX
0042cd65  89 87 5c 01 00 00        MOV dword ptr [EDI + 0x15c],EAX
0042cd6b  85 f6                    TEST ESI,ESI
0042cd6d  7c 3f                    JL 0x0042cdae
0042cd6f  8b ce                    MOV ECX,ESI
0042cd71  b8 01 00 00 00           MOV EAX,0x1
0042cd76  d3 e0                    SHL EAX,CL
0042cd78  8b 8f 54 01 00 00        MOV ECX,dword ptr [EDI + 0x154]
0042cd7e  85 c8                    TEST EAX,ECX
0042cd80  75 2c                    JNZ 0x0042cdae
0042cd82  0b c8                    OR ECX,EAX
0042cd84  8b 07                    MOV EAX,dword ptr [EDI]
0042cd86  89 8f 54 01 00 00        MOV dword ptr [EDI + 0x154],ECX
0042cd8c  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0042cd8f  8b ce                    MOV ECX,ESI
0042cd91  c1 e1 04                 SHL ECX,0x4
0042cd94  83 fe 01                 CMP ESI,0x1
0042cd97  8b 44 0a 0c              MOV EAX,dword ptr [EDX + ECX*0x1 + 0xc]
0042cd9b  8b 08                    MOV ECX,dword ptr [EAX]
0042cd9d  89 8c b7 60 01 00 00     MOV dword ptr [EDI + ESI*0x4 + 0x160],ECX
0042cda4  75 08                    JNZ 0x0042cdae
0042cda6  8b c7                    MOV EAX,EDI
0042cda8  5f                       POP EDI
0042cda9  e9 f2 fe ff ff           JMP 0x0042cca0
0042cdae  5f                       POP EDI
0042cdaf  c3                       RET
