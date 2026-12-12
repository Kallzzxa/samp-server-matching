; FUN_004735b0 @ 0x004735b0, 273 bytes
004735b0  55                       PUSH EBP
004735b1  8b ec                    MOV EBP,ESP
004735b3  83 e4 f8                 AND ESP,0xfffffff8
004735b6  b8 14 10 00 00           MOV EAX,0x1014
004735bb  e8 b0 bf 02 00           CALL 0x0049f570
004735c0  53                       PUSH EBX
004735c1  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004735c4  56                       PUSH ESI
004735c5  57                       PUSH EDI
004735c6  33 c0                    XOR EAX,EAX
004735c8  b9 00 04 00 00           MOV ECX,0x400
004735cd  8d 7c 24 18              LEA EDI,[ESP + 0x18]
004735d1  f3 ab                    STOSD.REP ES:EDI
004735d3  aa                       STOSB ES:EDI
004735d4  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004735d9  8b 70 40                 MOV ESI,dword ptr [EAX + 0x40]
004735dc  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
004735df  8b 16                    MOV EDX,dword ptr [ESI]
004735e1  50                       PUSH EAX
004735e2  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004735e6  51                       PUSH ECX
004735e7  8b ce                    MOV ECX,ESI
004735e9  ff 92 ec 00 00 00        CALL dword ptr [EDX + 0xec]
004735ef  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004735f3  8b 16                    MOV EDX,dword ptr [ESI]
004735f5  83 ec 08                 SUB ESP,0x8
004735f8  8b c4                    MOV EAX,ESP
004735fa  89 08                    MOV dword ptr [EAX],ECX
004735fc  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
00473601  66 89 48 04              MOV word ptr [EAX + 0x4],CX
00473605  8b ce                    MOV ECX,ESI
00473607  ff 92 14 01 00 00        CALL dword ptr [EDX + 0x114]
0047360d  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00473611  8b 16                    MOV EDX,dword ptr [ESI]
00473613  8b f8                    MOV EDI,EAX
00473615  83 ec 08                 SUB ESP,0x8
00473618  8b c4                    MOV EAX,ESP
0047361a  89 08                    MOV dword ptr [EAX],ECX
0047361c  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
00473621  66 89 48 04              MOV word ptr [EAX + 0x4],CX
00473625  8b ce                    MOV ECX,ESI
00473627  ff 92 90 00 00 00        CALL dword ptr [EDX + 0x90]
0047362d  85 c0                    TEST EAX,EAX
0047362f  74 1f                    JZ 0x00473650
00473631  8b 90 b0 0c 00 00        MOV EDX,dword ptr [EAX + 0xcb0]
00473637  0f b6 00                 MOVZX EAX,byte ptr [EAX]
0047363a  52                       PUSH EDX
0047363b  50                       PUSH EAX
0047363c  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00473640  68 60 e5 4b 00           PUSH 0x4be560
00473645  51                       PUSH ECX
00473646  e8 c5 c0 02 00           CALL 0x0049f710
0047364b  83 c4 10                 ADD ESP,0x10
0047364e  eb 12                    JMP 0x00473662
00473650  8d 54 24 18              LEA EDX,[ESP + 0x18]
00473654  68 3c e5 4b 00           PUSH 0x4be53c
00473659  52                       PUSH EDX
0047365a  e8 b1 c0 02 00           CALL 0x0049f710
0047365f  83 c4 08                 ADD ESP,0x8
00473662  85 ff                    TEST EDI,EDI
00473664  74 23                    JZ 0x00473689
00473666  8d 44 24 18              LEA EAX,[ESP + 0x18]
0047366a  8d 50 01                 LEA EDX,[EAX + 0x1]
0047366d  8d 49 00                 LEA ECX,[ECX]
00473670  8a 08                    MOV CL,byte ptr [EAX]
00473672  40                       INC EAX
00473673  84 c9                    TEST CL,CL
00473675  75 f9                    JNZ 0x00473670
00473677  2b c2                    SUB EAX,EDX
00473679  6a 01                    PUSH 0x1
0047367b  8d 44 04 1c              LEA EAX,[ESP + EAX*0x1 + 0x1c]
0047367f  50                       PUSH EAX
00473680  57                       PUSH EDI
00473681  e8 8a ba fd ff           CALL 0x0044f110
00473686  83 c4 0c                 ADD ESP,0xc
00473689  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
0047368c  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0047368f  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00473693  51                       PUSH ECX
00473694  52                       PUSH EDX
00473695  50                       PUSH EAX
00473696  e8 65 fa f8 ff           CALL 0x00403100
0047369b  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
0047369e  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004736a2  51                       PUSH ECX
004736a3  6a 00                    PUSH 0x0
004736a5  6a 00                    PUSH 0x0
004736a7  8d 54 24 30              LEA EDX,[ESP + 0x30]
004736ab  52                       PUSH EDX
004736ac  50                       PUSH EAX
004736ad  e8 9e fb f8 ff           CALL 0x00403250
004736b2  83 c4 20                 ADD ESP,0x20
004736b5  5f                       POP EDI
004736b6  5e                       POP ESI
004736b7  b8 01 00 00 00           MOV EAX,0x1
004736bc  5b                       POP EBX
004736bd  8b e5                    MOV ESP,EBP
004736bf  5d                       POP EBP
004736c0  c3                       RET
