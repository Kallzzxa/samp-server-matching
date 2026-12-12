; FUN_00421570 @ 0x00421570, 79 bytes
00421570  8b 07                    MOV EAX,dword ptr [EDI]
00421572  f7 40 0c 00 00 00 04     TEST dword ptr [EAX + 0xc],0x4000000
00421579  55                       PUSH EBP
0042157a  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0042157e  74 3d                    JZ 0x004215bd
00421580  53                       PUSH EBX
00421581  8b c6                    MOV EAX,ESI
00421583  e8 b8 e2 fe ff           CALL 0x0040f840
00421588  8b d8                    MOV EBX,EAX
0042158a  85 db                    TEST EBX,EBX
0042158c  74 2e                    JZ 0x004215bc
0042158e  8b ff                    MOV EDI,EDI
00421590  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00421594  51                       PUSH ECX
00421595  53                       PUSH EBX
00421596  56                       PUSH ESI
00421597  8b c7                    MOV EAX,EDI
00421599  e8 d2 fa ff ff           CALL 0x00421070
0042159e  83 c4 0c                 ADD ESP,0xc
004215a1  85 c0                    TEST EAX,EAX
004215a3  74 10                    JZ 0x004215b5
004215a5  6a 00                    PUSH 0x0
004215a7  6a 02                    PUSH 0x2
004215a9  55                       PUSH EBP
004215aa  56                       PUSH ESI
004215ab  50                       PUSH EAX
004215ac  57                       PUSH EDI
004215ad  e8 ae 94 02 00           CALL 0x0044aa60
004215b2  83 c4 18                 ADD ESP,0x18
004215b5  8b 5b 0c                 MOV EBX,dword ptr [EBX + 0xc]
004215b8  85 db                    TEST EBX,EBX
004215ba  75 d4                    JNZ 0x00421590
004215bc  5b                       POP EBX
004215bd  5d                       POP EBP
004215be  c3                       RET
