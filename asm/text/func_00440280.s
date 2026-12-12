; FUN_00440280 @ 0x00440280, 84 bytes
00440280  56                       PUSH ESI
00440281  8b 70 14                 MOV ESI,dword ptr [EAX + 0x14]
00440284  85 f6                    TEST ESI,ESI
00440286  74 4a                    JZ 0x004402d2
00440288  55                       PUSH EBP
00440289  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0044028d  57                       PUSH EDI
0044028e  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00440292  47                       INC EDI
00440293  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00440297  85 c0                    TEST EAX,EAX
00440299  74 06                    JZ 0x004402a1
0044029b  83 7d 00 00              CMP dword ptr [EBP],0x0
0044029f  74 24                    JZ 0x004402c5
004402a1  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004402a5  6a 00                    PUSH 0x0
004402a7  6a 00                    PUSH 0x0
004402a9  51                       PUSH ECX
004402aa  56                       PUSH ESI
004402ab  53                       PUSH EBX
004402ac  e8 af 81 ff ff           CALL 0x00438460
004402b1  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
004402b4  42                       INC EDX
004402b5  52                       PUSH EDX
004402b6  50                       PUSH EAX
004402b7  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
004402ba  57                       PUSH EDI
004402bb  6a 47                    PUSH 0x47
004402bd  e8 0e 4b fd ff           CALL 0x00414dd0
004402c2  83 c4 24                 ADD ESP,0x24
004402c5  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
004402c8  83 c5 04                 ADD EBP,0x4
004402cb  47                       INC EDI
004402cc  85 f6                    TEST ESI,ESI
004402ce  75 c3                    JNZ 0x00440293
004402d0  5f                       POP EDI
004402d1  5d                       POP EBP
004402d2  5e                       POP ESI
004402d3  c3                       RET
