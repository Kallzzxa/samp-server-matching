; FUN_00415ef0 @ 0x00415ef0, 229 bytes
00415ef0  81 ec c4 00 00 00        SUB ESP,0xc4
00415ef6  53                       PUSH EBX
00415ef7  55                       PUSH EBP
00415ef8  8b ac 24 d8 00 00 00     MOV EBP,dword ptr [ESP + 0xd8]
00415eff  56                       PUSH ESI
00415f00  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
00415f03  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
00415f06  8b d9                    MOV EBX,ECX
00415f08  57                       PUSH EDI
00415f09  b9 0c 00 00 00           MOV ECX,0xc
00415f0e  8d 7c 24 14              LEA EDI,[ESP + 0x14]
00415f12  f3 a5                    MOVSD.REP ES:EDI,ESI
00415f14  8d 4c 24 74              LEA ECX,[ESP + 0x74]
00415f18  89 4c 24 4c              MOV dword ptr [ESP + 0x4c],ECX
00415f1c  c6 44 24 44 45           MOV byte ptr [ESP + 0x44],0x45
00415f21  c6 44 24 74 50           MOV byte ptr [ESP + 0x74],0x50
00415f26  8d 94 24 a4 00 00 00     LEA EDX,[ESP + 0xa4]
00415f2d  89 54 24 50              MOV dword ptr [ESP + 0x50],EDX
00415f31  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00415f35  89 4c 24 7c              MOV dword ptr [ESP + 0x7c],ECX
00415f39  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00415f3c  8b 0a                    MOV ECX,dword ptr [EDX]
00415f3e  8d 54 24 14              LEA EDX,[ESP + 0x14]
00415f42  89 94 24 ac 00 00 00     MOV dword ptr [ESP + 0xac],EDX
00415f49  89 8c 24 80 00 00 00     MOV dword ptr [ESP + 0x80],ECX
00415f50  c6 84 24 a4 00 00 00 4e  MOV byte ptr [ESP + 0xa4],0x4e
00415f58  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00415f5b  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00415f5e  8d 54 24 10              LEA EDX,[ESP + 0x10]
00415f62  52                       PUSH EDX
00415f63  8d 44 24 18              LEA EAX,[ESP + 0x18]
00415f67  50                       PUSH EAX
00415f68  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00415f70  89 8c 24 b8 00 00 00     MOV dword ptr [ESP + 0xb8],ECX
00415f77  e8 04 fe ff ff           CALL 0x00415d80
00415f7c  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00415f80  8b 84 24 e4 00 00 00     MOV EAX,dword ptr [ESP + 0xe4]
00415f87  83 c4 08                 ADD ESP,0x8
00415f8a  85 c0                    TEST EAX,EAX
00415f8c  c6 44 24 14 84           MOV byte ptr [ESP + 0x14],0x84
00415f91  55                       PUSH EBP
00415f92  74 15                    JZ 0x00415fa9
00415f94  8b 8c 24 dc 00 00 00     MOV ECX,dword ptr [ESP + 0xdc]
00415f9b  51                       PUSH ECX
00415f9c  8d 54 24 4c              LEA EDX,[ESP + 0x4c]
00415fa0  52                       PUSH EDX
00415fa1  53                       PUSH EBX
00415fa2  e8 49 ef 01 00           CALL 0x00434ef0
00415fa7  eb 13                    JMP 0x00415fbc
00415fa9  8b 84 24 dc 00 00 00     MOV EAX,dword ptr [ESP + 0xdc]
00415fb0  50                       PUSH EAX
00415fb1  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
00415fb5  51                       PUSH ECX
00415fb6  53                       PUSH EBX
00415fb7  e8 04 f2 01 00           CALL 0x004351c0
00415fbc  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00415fc0  83 c4 10                 ADD ESP,0x10
00415fc3  8b d3                    MOV EDX,EBX
00415fc5  e8 56 8c ff ff           CALL 0x0040ec20
00415fca  5f                       POP EDI
00415fcb  5e                       POP ESI
00415fcc  5d                       POP EBP
00415fcd  5b                       POP EBX
00415fce  81 c4 c4 00 00 00        ADD ESP,0xc4
00415fd4  c3                       RET
