; FUN_00408010 @ 0x00408010, 95 bytes
00408010  56                       PUSH ESI
00408011  8b 35 40 d5 4e 00        MOV ESI,dword ptr [0x004ed540]
00408017  85 f6                    TEST ESI,ESI
00408019  74 52                    JZ 0x0040806d
0040801b  53                       PUSH EBX
0040801c  55                       PUSH EBP
0040801d  57                       PUSH EDI
0040801e  33 c0                    XOR EAX,EAX
00408020  e8 6b f3 ff ff           CALL 0x00407390
00408025  8b 3d 44 d5 4e 00        MOV EDI,dword ptr [0x004ed544]
0040802b  99                       CDQ
0040802c  8b d8                    MOV EBX,EAX
0040802e  a1 30 d5 4e 00           MOV EAX,[0x004ed530]
00408033  50                       PUSH EAX
00408034  8b ea                    MOV EBP,EDX
00408036  c7 05 40 d5 4e 00 00 00 00 00 MOV dword ptr [0x004ed540],0x0
00408040  e8 4b fe ff ff           CALL 0x00407e90
00408045  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00408049  51                       PUSH ECX
0040804a  55                       PUSH EBP
0040804b  53                       PUSH EBX
0040804c  57                       PUSH EDI
0040804d  ff d6                    CALL ESI
0040804f  8b 15 30 d5 4e 00        MOV EDX,dword ptr [0x004ed530]
00408055  52                       PUSH EDX
00408056  e8 f5 fd ff ff           CALL 0x00407e50
0040805b  83 c4 18                 ADD ESP,0x18
0040805e  89 3d 44 d5 4e 00        MOV dword ptr [0x004ed544],EDI
00408064  5f                       POP EDI
00408065  5d                       POP EBP
00408066  89 35 40 d5 4e 00        MOV dword ptr [0x004ed540],ESI
0040806c  5b                       POP EBX
0040806d  5e                       POP ESI
0040806e  c3                       RET
