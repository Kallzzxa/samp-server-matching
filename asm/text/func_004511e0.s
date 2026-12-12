; FUN_004511e0 @ 0x004511e0, 212 bytes
004511e0  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004511e4  53                       PUSH EBX
004511e5  56                       PUSH ESI
004511e6  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004511ea  8b ce                    MOV ECX,ESI
004511ec  c1 e9 05                 SHR ECX,0x5
004511ef  83 e6 1f                 AND ESI,0x1f
004511f2  85 c9                    TEST ECX,ECX
004511f4  57                       PUSH EDI
004511f5  74 22                    JZ 0x00451219
004511f7  b8 07 00 00 00           MOV EAX,0x7
004511fc  2b c1                    SUB EAX,ECX
004511fe  78 13                    JS 0x00451213
00451200  8d 3c 08                 LEA EDI,[EAX + ECX*0x1]
00451203  8d 3c ba                 LEA EDI,[EDX + EDI*0x4]
00451206  8b 1c 82                 MOV EBX,dword ptr [EDX + EAX*0x4]
00451209  89 1f                    MOV dword ptr [EDI],EBX
0045120b  48                       DEC EAX
0045120c  83 ef 04                 SUB EDI,0x4
0045120f  85 c0                    TEST EAX,EAX
00451211  7d f3                    JGE 0x00451206
00451213  33 c0                    XOR EAX,EAX
00451215  8b fa                    MOV EDI,EDX
00451217  f3 ab                    STOSD.REP ES:EDI
00451219  85 f6                    TEST ESI,ESI
0045121b  0f 84 8f 00 00 00        JZ 0x004512b0
00451221  8b 3a                    MOV EDI,dword ptr [EDX]
00451223  8b 5a 04                 MOV EBX,dword ptr [EDX + 0x4]
00451226  8b c7                    MOV EAX,EDI
00451228  55                       PUSH EBP
00451229  8b ce                    MOV ECX,ESI
0045122b  d3 e0                    SHL EAX,CL
0045122d  8b eb                    MOV EBP,EBX
0045122f  89 02                    MOV dword ptr [EDX],EAX
00451231  b8 20 00 00 00           MOV EAX,0x20
00451236  2b c6                    SUB EAX,ESI
00451238  8b c8                    MOV ECX,EAX
0045123a  d3 ef                    SHR EDI,CL
0045123c  8b ce                    MOV ECX,ESI
0045123e  d3 e5                    SHL EBP,CL
00451240  8b c8                    MOV ECX,EAX
00451242  d3 eb                    SHR EBX,CL
00451244  8b ce                    MOV ECX,ESI
00451246  0b ef                    OR EBP,EDI
00451248  8b 7a 08                 MOV EDI,dword ptr [EDX + 0x8]
0045124b  89 6a 04                 MOV dword ptr [EDX + 0x4],EBP
0045124e  8b ef                    MOV EBP,EDI
00451250  d3 e5                    SHL EBP,CL
00451252  8b c8                    MOV ECX,EAX
00451254  d3 ef                    SHR EDI,CL
00451256  8b ce                    MOV ECX,ESI
00451258  0b eb                    OR EBP,EBX
0045125a  8b 5a 0c                 MOV EBX,dword ptr [EDX + 0xc]
0045125d  89 6a 08                 MOV dword ptr [EDX + 0x8],EBP
00451260  8b eb                    MOV EBP,EBX
00451262  d3 e5                    SHL EBP,CL
00451264  8b c8                    MOV ECX,EAX
00451266  d3 eb                    SHR EBX,CL
00451268  8b ce                    MOV ECX,ESI
0045126a  0b ef                    OR EBP,EDI
0045126c  8b 7a 10                 MOV EDI,dword ptr [EDX + 0x10]
0045126f  89 6a 0c                 MOV dword ptr [EDX + 0xc],EBP
00451272  8b ef                    MOV EBP,EDI
00451274  d3 e5                    SHL EBP,CL
00451276  8b c8                    MOV ECX,EAX
00451278  d3 ef                    SHR EDI,CL
0045127a  8b ce                    MOV ECX,ESI
0045127c  0b eb                    OR EBP,EBX
0045127e  8b 5a 14                 MOV EBX,dword ptr [EDX + 0x14]
00451281  89 6a 10                 MOV dword ptr [EDX + 0x10],EBP
00451284  8b eb                    MOV EBP,EBX
00451286  d3 e5                    SHL EBP,CL
00451288  8b c8                    MOV ECX,EAX
0045128a  d3 eb                    SHR EBX,CL
0045128c  8b ce                    MOV ECX,ESI
0045128e  0b ef                    OR EBP,EDI
00451290  8b 7a 18                 MOV EDI,dword ptr [EDX + 0x18]
00451293  89 6a 14                 MOV dword ptr [EDX + 0x14],EBP
00451296  8b ef                    MOV EBP,EDI
00451298  d3 e5                    SHL EBP,CL
0045129a  8b c8                    MOV ECX,EAX
0045129c  8b 42 1c                 MOV EAX,dword ptr [EDX + 0x1c]
0045129f  d3 ef                    SHR EDI,CL
004512a1  8b ce                    MOV ECX,ESI
004512a3  d3 e0                    SHL EAX,CL
004512a5  0b eb                    OR EBP,EBX
004512a7  89 6a 18                 MOV dword ptr [EDX + 0x18],EBP
004512aa  5d                       POP EBP
004512ab  0b c7                    OR EAX,EDI
004512ad  89 42 1c                 MOV dword ptr [EDX + 0x1c],EAX
004512b0  5f                       POP EDI
004512b1  5e                       POP ESI
004512b2  5b                       POP EBX
004512b3  c3                       RET
