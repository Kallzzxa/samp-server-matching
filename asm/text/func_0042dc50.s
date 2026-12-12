; FUN_0042dc50 @ 0x0042dc50, 65 bytes
0042dc50  56                       PUSH ESI
0042dc51  8b f0                    MOV ESI,EAX
0042dc53  85 f6                    TEST ESI,ESI
0042dc55  74 38                    JZ 0x0042dc8f
0042dc57  8b 46 20                 MOV EAX,dword ptr [ESI + 0x20]
0042dc5a  85 c0                    TEST EAX,EAX
0042dc5c  74 0b                    JZ 0x0042dc69
0042dc5e  50                       PUSH EAX
0042dc5f  e8 4c f7 ff ff           CALL 0x0042d3b0
0042dc64  83 c4 04                 ADD ESP,0x4
0042dc67  eb 0d                    JMP 0x0042dc76
0042dc69  53                       PUSH EBX
0042dc6a  8b 1e                    MOV EBX,dword ptr [ESI]
0042dc6c  85 db                    TEST EBX,EBX
0042dc6e  74 05                    JZ 0x0042dc75
0042dc70  e8 0b a6 ff ff           CALL 0x00428280
0042dc75  5b                       POP EBX
0042dc76  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
0042dc79  85 c0                    TEST EAX,EAX
0042dc7b  74 12                    JZ 0x0042dc8f
0042dc7d  8b 76 3c                 MOV ESI,dword ptr [ESI + 0x3c]
0042dc80  50                       PUSH EAX
0042dc81  c6 47 65 01              MOV byte ptr [EDI + 0x65],0x1
0042dc85  ff 56 1c                 CALL dword ptr [ESI + 0x1c]
0042dc88  83 c4 04                 ADD ESP,0x4
0042dc8b  c6 47 65 00              MOV byte ptr [EDI + 0x65],0x0
0042dc8f  5e                       POP ESI
0042dc90  c3                       RET
