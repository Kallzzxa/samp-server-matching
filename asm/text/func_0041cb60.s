; FUN_0041cb60 @ 0x0041cb60, 91 bytes
0041cb60  53                       PUSH EBX
0041cb61  55                       PUSH EBP
0041cb62  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0041cb66  56                       PUSH ESI
0041cb67  57                       PUSH EDI
0041cb68  8b f8                    MOV EDI,EAX
0041cb6a  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0041cb6d  85 c0                    TEST EAX,EAX
0041cb6f  74 43                    JZ 0x0041cbb4
0041cb71  8b 5d 30                 MOV EBX,dword ptr [EBP + 0x30]
0041cb74  85 db                    TEST EBX,EBX
0041cb76  74 3c                    JZ 0x0041cbb4
0041cb78  8b 70 14                 MOV ESI,dword ptr [EAX + 0x14]
0041cb7b  85 f6                    TEST ESI,ESI
0041cb7d  74 15                    JZ 0x0041cb94
0041cb7f  90                       NOP
0041cb80  8b 0e                    MOV ECX,dword ptr [ESI]
0041cb82  8b d3                    MOV EDX,EBX
0041cb84  e8 c7 b8 fe ff           CALL 0x00408450
0041cb89  85 c0                    TEST EAX,EAX
0041cb8b  74 24                    JZ 0x0041cbb1
0041cb8d  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
0041cb90  85 f6                    TEST ESI,ESI
0041cb92  75 ec                    JNZ 0x0041cb80
0041cb94  6a 00                    PUSH 0x0
0041cb96  53                       PUSH EBX
0041cb97  68 f8 72 4b 00           PUSH 0x4b72f8
0041cb9c  e8 5f bf ff ff           CALL 0x00418b00
0041cba1  83 c4 0c                 ADD ESP,0xc
0041cba4  b8 01 00 00 00           MOV EAX,0x1
0041cba9  88 47 12                 MOV byte ptr [EDI + 0x12],AL
0041cbac  5f                       POP EDI
0041cbad  5e                       POP ESI
0041cbae  5d                       POP EBP
0041cbaf  5b                       POP EBX
0041cbb0  c3                       RET
0041cbb1  89 75 34                 MOV dword ptr [EBP + 0x34],ESI
0041cbb4  5f                       POP EDI
0041cbb5  5e                       POP ESI
0041cbb6  5d                       POP EBP
0041cbb7  33 c0                    XOR EAX,EAX
0041cbb9  5b                       POP EBX
0041cbba  c3                       RET
