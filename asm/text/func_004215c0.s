; FUN_004215c0 @ 0x004215c0, 95 bytes
004215c0  55                       PUSH EBP
004215c1  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004215c5  57                       PUSH EDI
004215c6  8b f8                    MOV EDI,EAX
004215c8  f6 46 22 10              TEST byte ptr [ESI + 0x22],0x10
004215cc  75 4e                    JNZ 0x0042161c
004215ce  53                       PUSH EBX
004215cf  e8 4c b1 ff ff           CALL 0x0041c720
004215d4  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
004215d7  83 fd 27                 CMP EBP,0x27
004215da  0f 94 c1                 SETZ CL
004215dd  8b d8                    MOV EBX,EAX
004215df  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004215e2  50                       PUSH EAX
004215e3  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004215e7  51                       PUSH ECX
004215e8  52                       PUSH EDX
004215e9  50                       PUSH EAX
004215ea  8b c7                    MOV EAX,EDI
004215ec  e8 3f 4c ff ff           CALL 0x00416230
004215f1  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004215f5  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
004215f8  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004215fc  51                       PUSH ECX
004215fd  52                       PUSH EDX
004215fe  50                       PUSH EAX
004215ff  55                       PUSH EBP
00421600  8b c3                    MOV EAX,EBX
00421602  e8 c9 37 ff ff           CALL 0x00414dd0
00421607  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0042160a  53                       PUSH EBX
0042160b  b9 f2 ff ff ff           MOV ECX,0xfffffff2
00421610  83 c8 ff                 OR EAX,0xffffffff
00421613  e8 f8 3a ff ff           CALL 0x00415110
00421618  83 c4 24                 ADD ESP,0x24
0042161b  5b                       POP EBX
0042161c  5f                       POP EDI
0042161d  5d                       POP EBP
0042161e  c3                       RET
