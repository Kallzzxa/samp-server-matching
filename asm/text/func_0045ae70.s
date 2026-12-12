; FUN_0045ae70 @ 0x0045ae70, 281 bytes
0045ae70  83 3d 5c ac 4c 00 ff     CMP dword ptr [0x004cac5c],-0x1
0045ae77  53                       PUSH EBX
0045ae78  55                       PUSH EBP
0045ae79  56                       PUSH ESI
0045ae7a  57                       PUSH EDI
0045ae7b  bf d0 d7 4e 00           MOV EDI,0x4ed7d0
0045ae80  be d8 d7 4e 00           MOV ESI,0x4ed7d8
0045ae85  7d 0d                    JGE 0x0045ae94
0045ae87  68 05 11 00 00           PUSH 0x1105
0045ae8c  e8 af ff ff ff           CALL 0x0045ae40
0045ae91  83 c4 04                 ADD ESP,0x4
0045ae94  8b 0d d0 d7 4e 00        MOV ECX,dword ptr [0x004ed7d0]
0045ae9a  a1 d4 d7 4e 00           MOV EAX,[0x004ed7d4]
0045ae9f  c7 05 5c ac 4c 00 6f 02 00 00 MOV dword ptr [0x004cac5c],0x26f
0045aea9  c7 05 94 e1 4e 00 d4 d7 4e 00 MOV dword ptr [0x004ee194],0x4ed7d4
0045aeb3  ba e3 00 00 00           MOV EDX,0xe3
0045aeb8  eb 06                    JMP 0x0045aec0
0045aeba  8d 9b 00 00 00 00        ; alignment pad
0045aec0  8b ae 2c 06 00 00        MOV EBP,dword ptr [ESI + 0x62c]
0045aec6  8b d8                    MOV EBX,EAX
0045aec8  33 d9                    XOR EBX,ECX
0045aeca  81 e3 fe ff ff 7f        AND EBX,0x7ffffffe
0045aed0  33 d9                    XOR EBX,ECX
0045aed2  8b c8                    MOV ECX,EAX
0045aed4  80 e1 01                 AND CL,0x1
0045aed7  d1 eb                    SHR EBX,0x1
0045aed9  f6 d9                    NEG CL
0045aedb  1b c9                    SBB ECX,ECX
0045aedd  81 e1 df b0 08 99        AND ECX,0x9908b0df
0045aee3  33 d9                    XOR EBX,ECX
0045aee5  33 dd                    XOR EBX,EBP
0045aee7  89 1f                    MOV dword ptr [EDI],EBX
0045aee9  8b c8                    MOV ECX,EAX
0045aeeb  8b 06                    MOV EAX,dword ptr [ESI]
0045aeed  83 c7 04                 ADD EDI,0x4
0045aef0  83 c6 04                 ADD ESI,0x4
0045aef3  4a                       DEC EDX
0045aef4  75 ca                    JNZ 0x0045aec0
0045aef6  bb d0 d7 4e 00           MOV EBX,0x4ed7d0
0045aefb  bd 8c 01 00 00           MOV EBP,0x18c
0045af00  8b d0                    MOV EDX,EAX
0045af02  33 d1                    XOR EDX,ECX
0045af04  81 e2 fe ff ff 7f        AND EDX,0x7ffffffe
0045af0a  33 d1                    XOR EDX,ECX
0045af0c  8b c8                    MOV ECX,EAX
0045af0e  80 e1 01                 AND CL,0x1
0045af11  d1 ea                    SHR EDX,0x1
0045af13  f6 d9                    NEG CL
0045af15  1b c9                    SBB ECX,ECX
0045af17  81 e1 df b0 08 99        AND ECX,0x9908b0df
0045af1d  33 d1                    XOR EDX,ECX
0045af1f  33 13                    XOR EDX,dword ptr [EBX]
0045af21  89 17                    MOV dword ptr [EDI],EDX
0045af23  8b c8                    MOV ECX,EAX
0045af25  8b 06                    MOV EAX,dword ptr [ESI]
0045af27  83 c7 04                 ADD EDI,0x4
0045af2a  83 c3 04                 ADD EBX,0x4
0045af2d  83 c6 04                 ADD ESI,0x4
0045af30  4d                       DEC EBP
0045af31  75 cd                    JNZ 0x0045af00
0045af33  8b 35 d0 d7 4e 00        MOV ESI,dword ptr [0x004ed7d0]
0045af39  8b c6                    MOV EAX,ESI
0045af3b  33 c1                    XOR EAX,ECX
0045af3d  25 fe ff ff 7f           AND EAX,0x7ffffffe
0045af42  33 c1                    XOR EAX,ECX
0045af44  d1 e8                    SHR EAX,0x1
0045af46  8b ce                    MOV ECX,ESI
0045af48  80 e1 01                 AND CL,0x1
0045af4b  f6 d9                    NEG CL
0045af4d  8b d6                    MOV EDX,ESI
0045af4f  1b c9                    SBB ECX,ECX
0045af51  81 e1 df b0 08 99        AND ECX,0x9908b0df
0045af57  33 c1                    XOR EAX,ECX
0045af59  33 03                    XOR EAX,dword ptr [EBX]
0045af5b  89 07                    MOV dword ptr [EDI],EAX
0045af5d  8b c2                    MOV EAX,EDX
0045af5f  c1 e8 0b                 SHR EAX,0xb
0045af62  33 d0                    XOR EDX,EAX
0045af64  8b ca                    MOV ECX,EDX
0045af66  81 e1 ad 58 3a ff        AND ECX,0xff3a58ad
0045af6c  c1 e1 07                 SHL ECX,0x7
0045af6f  33 d1                    XOR EDX,ECX
0045af71  8b c2                    MOV EAX,EDX
0045af73  25 8c df ff ff           AND EAX,0xffffdf8c
0045af78  c1 e0 0f                 SHL EAX,0xf
0045af7b  33 d0                    XOR EDX,EAX
0045af7d  5f                       POP EDI
0045af7e  5e                       POP ESI
0045af7f  8b c2                    MOV EAX,EDX
0045af81  c1 e8 12                 SHR EAX,0x12
0045af84  5d                       POP EBP
0045af85  33 c2                    XOR EAX,EDX
0045af87  5b                       POP EBX
0045af88  c3                       RET
