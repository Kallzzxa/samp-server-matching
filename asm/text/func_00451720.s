; FUN_00451720 @ 0x00451720, 136 bytes
00451720  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00451724  53                       PUSH EBX
00451725  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00451729  8b cb                    MOV ECX,EBX
0045172b  c1 e9 05                 SHR ECX,0x5
0045172e  56                       PUSH ESI
0045172f  83 e3 1f                 AND EBX,0x1f
00451732  85 c9                    TEST ECX,ECX
00451734  57                       PUSH EDI
00451735  74 22                    JZ 0x00451759
00451737  b8 03 00 00 00           MOV EAX,0x3
0045173c  2b c1                    SUB EAX,ECX
0045173e  78 13                    JS 0x00451753
00451740  8d 34 08                 LEA ESI,[EAX + ECX*0x1]
00451743  8d 34 b2                 LEA ESI,[EDX + ESI*0x4]
00451746  8b 3c 82                 MOV EDI,dword ptr [EDX + EAX*0x4]
00451749  89 3e                    MOV dword ptr [ESI],EDI
0045174b  48                       DEC EAX
0045174c  83 ee 04                 SUB ESI,0x4
0045174f  85 c0                    TEST EAX,EAX
00451751  7d f3                    JGE 0x00451746
00451753  33 c0                    XOR EAX,EAX
00451755  8b fa                    MOV EDI,EDX
00451757  f3 ab                    STOSD.REP ES:EDI
00451759  85 db                    TEST EBX,EBX
0045175b  74 47                    JZ 0x004517a4
0045175d  8b 02                    MOV EAX,dword ptr [EDX]
0045175f  8b 7a 04                 MOV EDI,dword ptr [EDX + 0x4]
00451762  8b f0                    MOV ESI,EAX
00451764  8b cb                    MOV ECX,EBX
00451766  d3 e6                    SHL ESI,CL
00451768  55                       PUSH EBP
00451769  8b ef                    MOV EBP,EDI
0045176b  89 32                    MOV dword ptr [EDX],ESI
0045176d  be 20 00 00 00           MOV ESI,0x20
00451772  2b f3                    SUB ESI,EBX
00451774  8b ce                    MOV ECX,ESI
00451776  d3 e8                    SHR EAX,CL
00451778  8b cb                    MOV ECX,EBX
0045177a  d3 e5                    SHL EBP,CL
0045177c  8b ce                    MOV ECX,ESI
0045177e  d3 ef                    SHR EDI,CL
00451780  8b cb                    MOV ECX,EBX
00451782  0b e8                    OR EBP,EAX
00451784  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00451787  89 6a 04                 MOV dword ptr [EDX + 0x4],EBP
0045178a  8b e8                    MOV EBP,EAX
0045178c  d3 e5                    SHL EBP,CL
0045178e  8b ce                    MOV ECX,ESI
00451790  8b 72 0c                 MOV ESI,dword ptr [EDX + 0xc]
00451793  d3 e8                    SHR EAX,CL
00451795  8b cb                    MOV ECX,EBX
00451797  d3 e6                    SHL ESI,CL
00451799  0b ef                    OR EBP,EDI
0045179b  89 6a 08                 MOV dword ptr [EDX + 0x8],EBP
0045179e  5d                       POP EBP
0045179f  0b f0                    OR ESI,EAX
004517a1  89 72 0c                 MOV dword ptr [EDX + 0xc],ESI
004517a4  5f                       POP EDI
004517a5  5e                       POP ESI
004517a6  5b                       POP EBX
004517a7  c3                       RET
