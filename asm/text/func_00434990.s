; FUN_00434990 @ 0x00434990, 63 bytes
00434990  53                       PUSH EBX
00434991  55                       PUSH EBP
00434992  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00434996  8b 5d 00                 MOV EBX,dword ptr [EBP]
00434999  56                       PUSH ESI
0043499a  8b d3                    MOV EDX,EBX
0043499c  e8 8f 1a fe ff           CALL 0x00416430
004349a1  85 ff                    TEST EDI,EDI
004349a3  8b f0                    MOV ESI,EAX
004349a5  74 18                    JZ 0x004349bf
004349a7  85 f6                    TEST ESI,ESI
004349a9  74 14                    JZ 0x004349bf
004349ab  55                       PUSH EBP
004349ac  e8 3f bf ff ff           CALL 0x004308f0
004349b1  83 c4 04                 ADD ESP,0x4
004349b4  85 c0                    TEST EAX,EAX
004349b6  74 07                    JZ 0x004349bf
004349b8  80 4f 03 01              OR byte ptr [EDI + 0x3],0x1
004349bc  89 47 14                 MOV dword ptr [EDI + 0x14],EAX
004349bf  56                       PUSH ESI
004349c0  53                       PUSH EBX
004349c1  e8 6a 37 fd ff           CALL 0x00408130
004349c6  83 c4 08                 ADD ESP,0x8
004349c9  5e                       POP ESI
004349ca  5d                       POP EBP
004349cb  8b c7                    MOV EAX,EDI
004349cd  5b                       POP EBX
004349ce  c3                       RET
