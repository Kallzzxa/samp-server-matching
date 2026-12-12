; FUN_004233b0 @ 0x004233b0, 81 bytes
004233b0  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
004233b3  53                       PUSH EBX
004233b4  8b 9f ac 00 00 00        MOV EBX,dword ptr [EDI + 0xac]
004233ba  57                       PUSH EDI
004233bb  68 40 33 42 00           PUSH 0x423340
004233c0  89 47 18                 MOV dword ptr [EDI + 0x18],EAX
004233c3  e8 b8 14 ff ff           CALL 0x00414880
004233c8  8b 97 a4 00 00 00        MOV EDX,dword ptr [EDI + 0xa4]
004233ce  83 c4 08                 ADD ESP,0x8
004233d1  8b d8                    MOV EBX,EAX
004233d3  e8 f8 71 fe ff           CALL 0x0040a5d0
004233d8  85 c0                    TEST EAX,EAX
004233da  74 21                    JZ 0x004233fd
004233dc  56                       PUSH ESI
004233dd  8d 49 00                 LEA ECX,[ECX]
004233e0  85 db                    TEST EBX,EBX
004233e2  75 18                    JNZ 0x004233fc
004233e4  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004233e7  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
004233ea  51                       PUSH ECX
004233eb  57                       PUSH EDI
004233ec  e8 4f ff ff ff           CALL 0x00423340
004233f1  83 c4 08                 ADD ESP,0x8
004233f4  85 f6                    TEST ESI,ESI
004233f6  8b d8                    MOV EBX,EAX
004233f8  8b c6                    MOV EAX,ESI
004233fa  75 e4                    JNZ 0x004233e0
004233fc  5e                       POP ESI
004233fd  8b c3                    MOV EAX,EBX
004233ff  5b                       POP EBX
00423400  c3                       RET
