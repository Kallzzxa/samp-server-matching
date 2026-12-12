; FUN_0042ef10 @ 0x0042ef10, 111 bytes
0042ef10  53                       PUSH EBX
0042ef11  55                       PUSH EBP
0042ef12  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0042ef16  56                       PUSH ESI
0042ef17  8b f0                    MOV ESI,EAX
0042ef19  85 f6                    TEST ESI,ESI
0042ef1b  8b d9                    MOV EBX,ECX
0042ef1d  75 15                    JNZ 0x0042ef34
0042ef1f  53                       PUSH EBX
0042ef20  33 d2                    XOR EDX,EDX
0042ef22  8b c7                    MOV EAX,EDI
0042ef24  8b cd                    MOV ECX,EBP
0042ef26  e8 b5 c7 fe ff           CALL 0x0041b6e0
0042ef2b  8b f0                    MOV ESI,EAX
0042ef2d  83 c4 04                 ADD ESP,0x4
0042ef30  85 f6                    TEST ESI,ESI
0042ef32  74 07                    JZ 0x0042ef3b
0042ef34  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0042ef37  85 c0                    TEST EAX,EAX
0042ef39  75 1e                    JNZ 0x0042ef59
0042ef3b  0f b6 c3                 MOVZX EAX,BL
0042ef3e  50                       PUSH EAX
0042ef3f  8b c7                    MOV EAX,EDI
0042ef41  8b cd                    MOV ECX,EBP
0042ef43  e8 28 ff ff ff           CALL 0x0042ee70
0042ef48  53                       PUSH EBX
0042ef49  33 d2                    XOR EDX,EDX
0042ef4b  8b c7                    MOV EAX,EDI
0042ef4d  8b cd                    MOV ECX,EBP
0042ef4f  e8 8c c7 fe ff           CALL 0x0041b6e0
0042ef54  83 c4 08                 ADD ESP,0x8
0042ef57  8b f0                    MOV ESI,EAX
0042ef59  85 f6                    TEST ESI,ESI
0042ef5b  74 1c                    JZ 0x0042ef79
0042ef5d  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0042ef60  85 c0                    TEST EAX,EAX
0042ef62  75 15                    JNZ 0x0042ef79
0042ef64  56                       PUSH ESI
0042ef65  8b dd                    MOV EBX,EBP
0042ef67  e8 b4 1f ff ff           CALL 0x00420f20
0042ef6c  83 c4 04                 ADD ESP,0x4
0042ef6f  85 c0                    TEST EAX,EAX
0042ef71  74 06                    JZ 0x0042ef79
0042ef73  5e                       POP ESI
0042ef74  5d                       POP EBP
0042ef75  33 c0                    XOR EAX,EAX
0042ef77  5b                       POP EBX
0042ef78  c3                       RET
0042ef79  8b c6                    MOV EAX,ESI
0042ef7b  5e                       POP ESI
0042ef7c  5d                       POP EBP
0042ef7d  5b                       POP EBX
0042ef7e  c3                       RET
