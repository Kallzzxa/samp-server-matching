; FUN_00410290 @ 0x00410290, 96 bytes
00410290  53                       PUSH EBX
00410291  55                       PUSH EBP
00410292  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00410296  56                       PUSH ESI
00410297  57                       PUSH EDI
00410298  50                       PUSH EAX
00410299  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041029d  33 db                    XOR EBX,EBX
0041029f  e8 fc fe ff ff           CALL 0x004101a0
004102a4  8b f8                    MOV EDI,EAX
004102a6  83 c4 04                 ADD ESP,0x4
004102a9  85 ff                    TEST EDI,EDI
004102ab  8b f7                    MOV ESI,EDI
004102ad  74 2a                    JZ 0x004102d9
004102af  90                       NOP
004102b0  0f b6 4e 08              MOVZX ECX,byte ptr [ESI + 0x8]
004102b4  3b 4c 24 18              CMP ECX,dword ptr [ESP + 0x18]
004102b8  75 18                    JNZ 0x004102d2
004102ba  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
004102bd  52                       PUSH EDX
004102be  8b c5                    MOV EAX,EBP
004102c0  e8 6b ff ff ff           CALL 0x00410230
004102c5  83 c4 04                 ADD ESP,0x4
004102c8  85 c0                    TEST EAX,EAX
004102ca  74 06                    JZ 0x004102d2
004102cc  0f b6 46 09              MOVZX EAX,byte ptr [ESI + 0x9]
004102d0  0b d8                    OR EBX,EAX
004102d2  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
004102d5  85 f6                    TEST ESI,ESI
004102d7  75 d7                    JNZ 0x004102b0
004102d9  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004102dd  85 c0                    TEST EAX,EAX
004102df  74 02                    JZ 0x004102e3
004102e1  89 18                    MOV dword ptr [EAX],EBX
004102e3  8b c3                    MOV EAX,EBX
004102e5  f7 d8                    NEG EAX
004102e7  1b c0                    SBB EAX,EAX
004102e9  23 c7                    AND EAX,EDI
004102eb  5f                       POP EDI
004102ec  5e                       POP ESI
004102ed  5d                       POP EBP
004102ee  5b                       POP EBX
004102ef  c3                       RET
