; FUN_004905e0 @ 0x004905e0, 325 bytes
004905e0  55                       PUSH EBP
004905e1  8b ec                    MOV EBP,ESP
004905e3  83 e4 f8                 AND ESP,0xfffffff8
004905e6  81 ec 18 04 00 00        SUB ESP,0x418
004905ec  53                       PUSH EBX
004905ed  55                       PUSH EBP
004905ee  56                       PUSH ESI
004905ef  57                       PUSH EDI
004905f0  8b f1                    MOV ESI,ECX
004905f2  68 0c f4 4b 00           PUSH 0x4bf40c
004905f7  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
004905fb  e8 a0 19 00 00           CALL 0x00491fa0
00490600  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00490603  8b 30                    MOV ESI,dword ptr [EAX]
00490605  83 c4 04                 ADD ESP,0x4
00490608  3b f0                    CMP ESI,EAX
0049060a  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0049060e  0f 84 fc 00 00 00        JZ 0x00490710
00490614  c6 44 24 18 00           MOV byte ptr [ESP + 0x18],0x0
00490619  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0049061c  8b 08                    MOV ECX,dword ptr [EAX]
0049061e  83 f9 03                 CMP ECX,0x3
00490621  77 61                    JA 0x00490684
00490623  ff 24 8d 28 07 49 00     JMP dword ptr [ECX*0x4 + 0x490728]
0049062a  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0049062d  d9 00                    FLD float ptr [EAX]
0049062f  83 ec 08                 SUB ESP,0x8
00490632  dd 1c 24                 FSTP double ptr [ESP]
00490635  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00490639  68 00 f4 4b 00           PUSH 0x4bf400
0049063e  51                       PUSH ECX
0049063f  e8 cc f0 00 00           CALL 0x0049f710
00490644  83 c4 10                 ADD ESP,0x10
00490647  eb 3b                    JMP 0x00490684
00490649  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0049064c  8b 02                    MOV EAX,dword ptr [EDX]
0049064e  50                       PUSH EAX
0049064f  68 f4 f3 4b 00           PUSH 0x4bf3f4
00490654  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00490658  51                       PUSH ECX
00490659  eb 21                    JMP 0x0049067c
0049065b  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0049065e  0f b6 02                 MOVZX EAX,byte ptr [EDX]
00490661  50                       PUSH EAX
00490662  68 e8 f3 4b 00           PUSH 0x4bf3e8
00490667  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0049066b  51                       PUSH ECX
0049066c  eb 0e                    JMP 0x0049067c
0049066e  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00490671  52                       PUSH EDX
00490672  68 d8 f3 4b 00           PUSH 0x4bf3d8
00490677  8d 44 24 20              LEA EAX,[ESP + 0x20]
0049067b  50                       PUSH EAX
0049067c  e8 8f f0 00 00           CALL 0x0049f710
00490681  83 c4 0c                 ADD ESP,0xc
00490684  83 7e 24 10              CMP dword ptr [ESI + 0x24],0x10
00490688  72 05                    JC 0x0049068f
0049068a  8b 6e 10                 MOV EBP,dword ptr [ESI + 0x10]
0049068d  eb 03                    JMP 0x00490692
0049068f  8d 6e 10                 LEA EBP,[ESI + 0x10]
00490692  8b 4e 28                 MOV ECX,dword ptr [ESI + 0x28]
00490695  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00490698  a8 04                    TEST AL,0x4
0049069a  bb d0 f3 4b 00           MOV EBX,0x4bf3d0
0049069f  75 05                    JNZ 0x004906a6
004906a1  bb 04 64 4b 00           MOV EBX,0x4b6404
004906a6  a8 01                    TEST AL,0x1
004906a8  bf c4 f3 4b 00           MOV EDI,0x4bf3c4
004906ad  75 05                    JNZ 0x004906b4
004906af  bf 04 64 4b 00           MOV EDI,0x4b6404
004906b4  a8 02                    TEST AL,0x2
004906b6  be b4 f3 4b 00           MOV ESI,0x4bf3b4
004906bb  75 05                    JNZ 0x004906c2
004906bd  be 04 64 4b 00           MOV ESI,0x4b6404
004906c2  8b c5                    MOV EAX,EBP
004906c4  8d 50 01                 LEA EDX,[EAX + 0x1]
004906c7  8a 08                    MOV CL,byte ptr [EAX]
004906c9  40                       INC EAX
004906ca  84 c9                    TEST CL,CL
004906cc  75 f9                    JNZ 0x004906c7
004906ce  2b c2                    SUB EAX,EDX
004906d0  83 f8 06                 CMP EAX,0x6
004906d3  b8 b0 f3 4b 00           MOV EAX,0x4bf3b0
004906d8  72 05                    JC 0x004906df
004906da  b8 04 64 4b 00           MOV EAX,0x4b6404
004906df  53                       PUSH EBX
004906e0  57                       PUSH EDI
004906e1  56                       PUSH ESI
004906e2  8d 54 24 24              LEA EDX,[ESP + 0x24]
004906e6  52                       PUSH EDX
004906e7  50                       PUSH EAX
004906e8  55                       PUSH EBP
004906e9  68 9c f3 4b 00           PUSH 0x4bf39c
004906ee  e8 ad 18 00 00           CALL 0x00491fa0
004906f3  83 c4 1c                 ADD ESP,0x1c
004906f6  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004906fa  e8 41 fc ff ff           CALL 0x00490340
004906ff  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00490703  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00490707  3b 70 04                 CMP ESI,dword ptr [EAX + 0x4]
0049070a  0f 85 04 ff ff ff        JNZ 0x00490614
00490710  68 04 64 4b 00           PUSH 0x4b6404
00490715  e8 86 18 00 00           CALL 0x00491fa0
0049071a  83 c4 04                 ADD ESP,0x4
0049071d  5f                       POP EDI
0049071e  5e                       POP ESI
0049071f  5d                       POP EBP
00490720  5b                       POP EBX
00490721  8b e5                    MOV ESP,EBP
00490723  5d                       POP EBP
00490724  c3                       RET
; jump table (inventory extension R8)
00490725  8d 49 00 2a 06 49 00 49 06 49 00 5b 06 49 00 6e 
00490735  06 49 00 
