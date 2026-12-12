; FUN_00488da0 @ 0x00488da0, 63 bytes
00488da0  53                       PUSH EBX
00488da1  55                       PUSH EBP
00488da2  56                       PUSH ESI
00488da3  8b e9                    MOV EBP,ECX
00488da5  57                       PUSH EDI
00488da6  8b f5                    MOV ESI,EBP
00488da8  8d 95 a0 be 00 00        LEA EDX,[EBP + 0xbea0]
00488dae  bb 20 03 00 00           MOV EBX,0x320
00488db3  33 c0                    XOR EAX,EAX
00488db5  8b fe                    MOV EDI,ESI
00488db7  b9 0f 00 00 00           MOV ECX,0xf
00488dbc  f3 ab                    STOSD.REP ES:EDI
00488dbe  aa                       STOSB ES:EDI
00488dbf  c7 02 00 00 00 00        MOV dword ptr [EDX],0x0
00488dc5  83 c2 04                 ADD EDX,0x4
00488dc8  83 c6 3d                 ADD ESI,0x3d
00488dcb  4b                       DEC EBX
00488dcc  75 e5                    JNZ 0x00488db3
00488dce  5f                       POP EDI
00488dcf  5e                       POP ESI
00488dd0  c7 85 20 cb 00 00 00 00 00 00 MOV dword ptr [EBP + 0xcb20],0x0
00488dda  8b c5                    MOV EAX,EBP
00488ddc  5d                       POP EBP
00488ddd  5b                       POP EBX
00488dde  c3                       RET
