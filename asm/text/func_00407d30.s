; FUN_00407d30 @ 0x00407d30, 67 bytes
00407d30  85 d2                    TEST EDX,EDX
00407d32  74 3e                    JZ 0x00407d72
00407d34  8b 0d 68 d4 4e 00        MOV ECX,dword ptr [0x004ed468]
00407d3a  3b ca                    CMP ECX,EDX
00407d3c  75 09                    JNZ 0x00407d47
00407d3e  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00407d41  a3 68 d4 4e 00           MOV [0x004ed468],EAX
00407d46  c3                       RET
00407d47  85 c9                    TEST ECX,ECX
00407d49  74 27                    JZ 0x00407d72
00407d4b  8d 41 0c                 LEA EAX,[ECX + 0xc]
00407d4e  56                       PUSH ESI
00407d4f  83 38 00                 CMP dword ptr [EAX],0x0
00407d52  74 12                    JZ 0x00407d66
00407d54  8b 00                    MOV EAX,dword ptr [EAX]
00407d56  3b c2                    CMP EAX,EDX
00407d58  74 0c                    JZ 0x00407d66
00407d5a  8b c8                    MOV ECX,EAX
00407d5c  8b 71 0c                 MOV ESI,dword ptr [ECX + 0xc]
00407d5f  85 f6                    TEST ESI,ESI
00407d61  8d 41 0c                 LEA EAX,[ECX + 0xc]
00407d64  75 ee                    JNZ 0x00407d54
00407d66  39 51 0c                 CMP dword ptr [ECX + 0xc],EDX
00407d69  5e                       POP ESI
00407d6a  75 06                    JNZ 0x00407d72
00407d6c  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
00407d6f  89 51 0c                 MOV dword ptr [ECX + 0xc],EDX
00407d72  c3                       RET
