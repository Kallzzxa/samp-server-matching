; FUN_0044dcc0 @ 0x0044dcc0, 63 bytes
0044dcc0  53                       PUSH EBX
0044dcc1  8b d9                    MOV EBX,ECX
0044dcc3  8b 03                    MOV EAX,dword ptr [EBX]
0044dcc5  56                       PUSH ESI
0044dcc6  83 c0 07                 ADD EAX,0x7
0044dcc9  c1 f8 03                 SAR EAX,0x3
0044dccc  57                       PUSH EDI
0044dccd  50                       PUSH EAX
0044dcce  e8 1e 36 05 00           CALL 0x004a12f1
0044dcd3  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044dcd7  89 01                    MOV dword ptr [ECX],EAX
0044dcd9  8b 0b                    MOV ECX,dword ptr [EBX]
0044dcdb  8b 73 0c                 MOV ESI,dword ptr [EBX + 0xc]
0044dcde  83 c1 07                 ADD ECX,0x7
0044dce1  c1 f9 03                 SAR ECX,0x3
0044dce4  8b d1                    MOV EDX,ECX
0044dce6  c1 e9 02                 SHR ECX,0x2
0044dce9  8b f8                    MOV EDI,EAX
0044dceb  f3 a5                    MOVSD.REP ES:EDI,ESI
0044dced  8b ca                    MOV ECX,EDX
0044dcef  83 c4 04                 ADD ESP,0x4
0044dcf2  83 e1 03                 AND ECX,0x3
0044dcf5  f3 a4                    MOVSB.REP ES:EDI,ESI
0044dcf7  8b 03                    MOV EAX,dword ptr [EBX]
0044dcf9  5f                       POP EDI
0044dcfa  5e                       POP ESI
0044dcfb  5b                       POP EBX
0044dcfc  c2 04 00                 RET 0x4
