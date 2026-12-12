; FUN_00417090 @ 0x00417090, 73 bytes
00417090  53                       PUSH EBX
00417091  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00417095  56                       PUSH ESI
00417096  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041709a  85 f6                    TEST ESI,ESI
0041709c  57                       PUSH EDI
0041709d  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004170a1  88 5f 10                 MOV byte ptr [EDI + 0x10],BL
004170a4  74 2f                    JZ 0x004170d5
004170a6  0f b6 06                 MOVZX EAX,byte ptr [ESI]
004170a9  3b c3                    CMP EAX,EBX
004170ab  75 1c                    JNZ 0x004170c9
004170ad  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004170b0  53                       PUSH EBX
004170b1  51                       PUSH ECX
004170b2  57                       PUSH EDI
004170b3  e8 d8 ff ff ff           CALL 0x00417090
004170b8  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
004170bb  83 c4 0c                 ADD ESP,0xc
004170be  85 f6                    TEST ESI,ESI
004170c0  88 5f 10                 MOV byte ptr [EDI + 0x10],BL
004170c3  75 e1                    JNZ 0x004170a6
004170c5  5f                       POP EDI
004170c6  5e                       POP ESI
004170c7  5b                       POP EBX
004170c8  c3                       RET
004170c9  6a 00                    PUSH 0x0
004170cb  56                       PUSH ESI
004170cc  57                       PUSH EDI
004170cd  e8 ee fe ff ff           CALL 0x00416fc0
004170d2  83 c4 0c                 ADD ESP,0xc
004170d5  5f                       POP EDI
004170d6  5e                       POP ESI
004170d7  5b                       POP EBX
004170d8  c3                       RET
