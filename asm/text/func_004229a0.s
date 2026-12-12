; FUN_004229a0 @ 0x004229a0, 94 bytes
004229a0  53                       PUSH EBX
004229a1  55                       PUSH EBP
004229a2  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004229a6  56                       PUSH ESI
004229a7  57                       PUSH EDI
004229a8  8b f8                    MOV EDI,EAX
004229aa  6a 6b                    PUSH 0x6b
004229ac  8b d9                    MOV EBX,ECX
004229ae  8b d7                    MOV EDX,EDI
004229b0  e8 9b a2 ff ff           CALL 0x0041cc50
004229b5  8b f0                    MOV ESI,EAX
004229b7  83 c4 04                 ADD ESP,0x4
004229ba  85 f6                    TEST ESI,ESI
004229bc  74 26                    JZ 0x004229e4
004229be  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004229c2  6a 01                    PUSH 0x1
004229c4  50                       PUSH EAX
004229c5  57                       PUSH EDI
004229c6  e8 85 2f ff ff           CALL 0x00415950
004229cb  6a 01                    PUSH 0x1
004229cd  55                       PUSH EBP
004229ce  57                       PUSH EDI
004229cf  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
004229d2  e8 39 d9 ff ff           CALL 0x00420310
004229d7  8a 4c 24 34              MOV CL,byte ptr [ESP + 0x34]
004229db  83 c4 18                 ADD ESP,0x18
004229de  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
004229e1  88 4e 01                 MOV byte ptr [ESI + 0x1],CL
004229e4  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
004229e8  e8 93 bb fe ff           CALL 0x0040e580
004229ed  55                       PUSH EBP
004229ee  57                       PUSH EDI
004229ef  e8 dc 2e ff ff           CALL 0x004158d0
004229f4  83 c4 08                 ADD ESP,0x8
004229f7  5f                       POP EDI
004229f8  8b c6                    MOV EAX,ESI
004229fa  5e                       POP ESI
004229fb  5d                       POP EBP
004229fc  5b                       POP EBX
004229fd  c3                       RET
