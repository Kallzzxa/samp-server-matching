; FUN_004301d0 @ 0x004301d0, 89 bytes
004301d0  53                       PUSH EBX
004301d1  55                       PUSH EBP
004301d2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
004301d6  56                       PUSH ESI
004301d7  8b d9                    MOV EBX,ECX
004301d9  57                       PUSH EDI
004301da  8b f0                    MOV ESI,EAX
004301dc  8b c3                    MOV EAX,EBX
004301de  8b fd                    MOV EDI,EBP
004301e0  e8 ab ff ff ff           CALL 0x00430190
004301e5  8b f8                    MOV EDI,EAX
004301e7  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004301eb  50                       PUSH EAX
004301ec  53                       PUSH EBX
004301ed  8b c6                    MOV EAX,ESI
004301ef  e8 bc 56 fe ff           CALL 0x004158b0
004301f4  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004301f8  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004301fc  6a fc                    PUSH -0x4
004301fe  57                       PUSH EDI
004301ff  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00430202  0f b6 d8                 MOVZX EBX,AL
00430205  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00430209  51                       PUSH ECX
0043020a  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0043020e  e8 ad 95 fe ff           CALL 0x004197c0
00430213  8b f0                    MOV ESI,EAX
00430215  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00430218  83 c4 14                 ADD ESP,0x14
0043021b  8a d3                    MOV DL,BL
0043021d  e8 3e d4 fd ff           CALL 0x0040d660
00430222  5f                       POP EDI
00430223  8b c6                    MOV EAX,ESI
00430225  5e                       POP ESI
00430226  5d                       POP EBP
00430227  5b                       POP EBX
00430228  c3                       RET
