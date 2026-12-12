; FUN_004715d0 @ 0x004715d0, 121 bytes
004715d0  83 ec 08                 SUB ESP,0x8
004715d3  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004715d8  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
004715db  85 c0                    TEST EAX,EAX
004715dd  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004715e1  66 8b 4a 04              MOV CX,word ptr [EDX + 0x4]
004715e5  c7 04 24 00 00 00 00     MOV dword ptr [ESP],0x0
004715ec  74 54                    JZ 0x00471642
004715ee  66 81 f9 d0 07           CMP CX,0x7d0
004715f3  73 4d                    JNC 0x00471642
004715f5  0f b7 c9                 MOVZX ECX,CX
004715f8  56                       PUSH ESI
004715f9  8b b4 88 14 20 00 00     MOV ESI,dword ptr [EAX + ECX*0x4 + 0x2014]
00471600  85 f6                    TEST ESI,ESI
00471602  5e                       POP ESI
00471603  74 3d                    JZ 0x00471642
00471605  8b 8c 88 54 3f 00 00     MOV ECX,dword ptr [EAX + ECX*0x4 + 0x3f54]
0047160c  85 c9                    TEST ECX,ECX
0047160e  74 32                    JZ 0x00471642
00471610  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00471613  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00471617  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
0047161a  8b 52 10                 MOV EDX,dword ptr [EDX + 0x10]
0047161d  89 04 24                 MOV dword ptr [ESP],EAX
00471620  8b c2                    MOV EAX,EDX
00471622  50                       PUSH EAX
00471623  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00471627  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0047162b  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0047162f  52                       PUSH EDX
00471630  50                       PUSH EAX
00471631  e8 3a 83 01 00           CALL 0x00489970
00471636  d9 5c 24 10              FSTP float ptr [ESP + 0x10]
0047163a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0047163e  83 c4 08                 ADD ESP,0x8
00471641  c3                       RET
00471642  8b 04 24                 MOV EAX,dword ptr [ESP]
00471645  83 c4 08                 ADD ESP,0x8
00471648  c3                       RET
