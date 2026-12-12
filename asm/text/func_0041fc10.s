; FUN_0041fc10 @ 0x0041fc10, 119 bytes
0041fc10  53                       PUSH EBX
0041fc11  0f b7 5e 1c              MOVZX EBX,word ptr [ESI + 0x1c]
0041fc15  56                       PUSH ESI
0041fc16  33 c0                    XOR EAX,EAX
0041fc18  b9 20 00 00 00           MOV ECX,0x20
0041fc1d  e8 5e 4f ff ff           CALL 0x00414b80
0041fc22  83 c4 04                 ADD ESP,0x4
0041fc25  85 c0                    TEST EAX,EAX
0041fc27  74 07                    JZ 0x0041fc30
0041fc29  b8 07 00 00 00           MOV EAX,0x7
0041fc2e  5b                       POP EBX
0041fc2f  c3                       RET
0041fc30  f6 c3 04                 TEST BL,0x4
0041fc33  74 12                    JZ 0x0041fc47
0041fc35  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0041fc38  8b 0e                    MOV ECX,dword ptr [ESI]
0041fc3a  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0041fc3d  50                       PUSH EAX
0041fc3e  51                       PUSH ECX
0041fc3f  68 a8 6d 4b 00           PUSH 0x4b6da8
0041fc44  52                       PUSH EDX
0041fc45  eb 12                    JMP 0x0041fc59
0041fc47  dd 46 08                 FLD double ptr [ESI + 0x8]
0041fc4a  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0041fc4d  83 ec 08                 SUB ESP,0x8
0041fc50  dd 1c 24                 FSTP double ptr [ESP]
0041fc53  68 4c 75 4b 00           PUSH 0x4b754c
0041fc58  50                       PUSH EAX
0041fc59  6a 20                    PUSH 0x20
0041fc5b  e8 90 8d ff ff           CALL 0x004189f0
0041fc60  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0041fc63  83 c4 14                 ADD ESP,0x14
0041fc66  e8 15 87 fe ff           CALL 0x00408380
0041fc6b  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0041fc6f  66 81 4e 1c 02 02        OR word ptr [ESI + 0x1c],0x202
0041fc75  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0041fc78  8b c6                    MOV EAX,ESI
0041fc7a  c6 46 1f 01              MOV byte ptr [ESI + 0x1f],0x1
0041fc7e  e8 6d ff ff ff           CALL 0x0041fbf0
0041fc83  33 c0                    XOR EAX,EAX
0041fc85  5b                       POP EBX
0041fc86  c3                       RET
