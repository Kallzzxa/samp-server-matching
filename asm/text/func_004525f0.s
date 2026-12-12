; FUN_004525f0 @ 0x004525f0, 379 bytes
004525f0  83 ec 40                 SUB ESP,0x40
004525f3  53                       PUSH EBX
004525f4  8b 5c 24 54              MOV EBX,dword ptr [ESP + 0x54]
004525f8  55                       PUSH EBP
004525f9  8b 6c 24 54              MOV EBP,dword ptr [ESP + 0x54]
004525fd  56                       PUSH ESI
004525fe  8b 74 24 54              MOV ESI,dword ptr [ESP + 0x54]
00452602  57                       PUSH EDI
00452603  b9 10 00 00 00           MOV ECX,0x10
00452608  8d 7c 24 10              LEA EDI,[ESP + 0x10]
0045260c  f3 a5                    MOVSD.REP ES:EDI,ESI
0045260e  8b 74 24 54              MOV ESI,dword ptr [ESP + 0x54]
00452612  b9 10 00 00 00           MOV ECX,0x10
00452617  8b fb                    MOV EDI,EBX
00452619  f3 a5                    MOVSD.REP ES:EDI,ESI
0045261b  33 c0                    XOR EAX,EAX
0045261d  b9 10 00 00 00           MOV ECX,0x10
00452622  8b fd                    MOV EDI,EBP
00452624  f3 ab                    STOSD.REP ES:EDI
00452626  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0045262a  be 00 00 00 80           MOV ESI,0x80000000
0045262f  85 c6                    TEST ESI,EAX
00452631  bf 01 00 00 00           MOV EDI,0x1
00452636  0f 85 b3 00 00 00        JNZ 0x004526ef
0045263c  8d 44 24 10              LEA EAX,[ESP + 0x10]
00452640  50                       PUSH EAX
00452641  53                       PUSH EBX
00452642  e8 59 ed ff ff           CALL 0x004513a0
00452647  83 c4 08                 ADD ESP,0x8
0045264a  84 c0                    TEST AL,AL
0045264c  0f 84 9d 00 00 00        JZ 0x004526ef
00452652  b8 0f 00 00 00           MOV EAX,0xf
00452657  83 3c 83 00              CMP dword ptr [EBX + EAX*0x4],0x0
0045265b  75 03                    JNZ 0x00452660
0045265d  48                       DEC EAX
0045265e  79 f7                    JNS 0x00452657
00452660  85 c0                    TEST EAX,EAX
00452662  8b c8                    MOV ECX,EAX
00452664  7c 25                    JL 0x0045268b
00452666  8b 54 8c 10              MOV EDX,dword ptr [ESP + ECX*0x4 + 0x10]
0045266a  85 d2                    TEST EDX,EDX
0045266c  75 03                    JNZ 0x00452671
0045266e  49                       DEC ECX
0045266f  79 f5                    JNS 0x00452666
00452671  3b c1                    CMP EAX,ECX
00452673  74 16                    JZ 0x0045268b
00452675  2b c1                    SUB EAX,ECX
00452677  c1 e0 05                 SHL EAX,0x5
0045267a  8b f8                    MOV EDI,EAX
0045267c  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00452680  57                       PUSH EDI
00452681  51                       PUSH ECX
00452682  e8 59 ed ff ff           CALL 0x004513e0
00452687  83 c4 08                 ADD ESP,0x8
0045268a  47                       INC EDI
0045268b  85 74 24 4c              TEST dword ptr [ESP + 0x4c],ESI
0045268f  75 28                    JNZ 0x004526b9
00452691  8d 54 24 10              LEA EDX,[ESP + 0x10]
00452695  52                       PUSH EDX
00452696  53                       PUSH EBX
00452697  e8 04 ed ff ff           CALL 0x004513a0
0045269c  83 c4 08                 ADD ESP,0x8
0045269f  84 c0                    TEST AL,AL
004526a1  74 16                    JZ 0x004526b9
004526a3  8d 44 24 10              LEA EAX,[ESP + 0x10]
004526a7  50                       PUSH EAX
004526a8  e8 c3 ed ff ff           CALL 0x00451470
004526ad  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
004526b1  83 c4 04                 ADD ESP,0x4
004526b4  47                       INC EDI
004526b5  85 c6                    TEST ESI,EAX
004526b7  74 d8                    JZ 0x00452691
004526b9  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004526bd  53                       PUSH EBX
004526be  51                       PUSH ECX
004526bf  e8 dc ec ff ff           CALL 0x004513a0
004526c4  83 c4 08                 ADD ESP,0x8
004526c7  84 c0                    TEST AL,AL
004526c9  74 45                    JZ 0x00452710
004526cb  eb 03                    JMP 0x004526d0
004526cd  8d 49 00                 ; alignment pad
004526d0  8d 54 24 10              LEA EDX,[ESP + 0x10]
004526d4  52                       PUSH EDX
004526d5  e8 c6 ed ff ff           CALL 0x004514a0
004526da  8d 44 24 14              LEA EAX,[ESP + 0x14]
004526de  53                       PUSH EBX
004526df  50                       PUSH EAX
004526e0  4f                       DEC EDI
004526e1  e8 ba ec ff ff           CALL 0x004513a0
004526e6  83 c4 0c                 ADD ESP,0xc
004526e9  84 c0                    TEST AL,AL
004526eb  75 e3                    JNZ 0x004526d0
004526ed  eb 21                    JMP 0x00452710
004526ef  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004526f3  53                       PUSH EBX
004526f4  51                       PUSH ECX
004526f5  e8 a6 ec ff ff           CALL 0x004513a0
004526fa  83 c4 08                 ADD ESP,0x8
004526fd  84 c0                    TEST AL,AL
004526ff  74 0f                    JZ 0x00452710
00452701  8d 54 24 10              LEA EDX,[ESP + 0x10]
00452705  52                       PUSH EDX
00452706  e8 95 ed ff ff           CALL 0x004514a0
0045270b  83 c4 04                 ADD ESP,0x4
0045270e  33 ff                    XOR EDI,EDI
00452710  33 f6                    XOR ESI,ESI
00452712  85 ff                    TEST EDI,EDI
00452714  74 43                    JZ 0x00452759
00452716  8d 44 24 10              LEA EAX,[ESP + 0x10]
0045271a  53                       PUSH EBX
0045271b  50                       PUSH EAX
0045271c  46                       INC ESI
0045271d  e8 7e ec ff ff           CALL 0x004513a0
00452722  83 c4 08                 ADD ESP,0x8
00452725  84 c0                    TEST AL,AL
00452727  75 20                    JNZ 0x00452749
00452729  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0045272d  51                       PUSH ECX
0045272e  53                       PUSH EBX
0045272f  e8 9c ed ff ff           CALL 0x004514d0
00452734  56                       PUSH ESI
00452735  55                       PUSH EBP
00452736  e8 a5 ec ff ff           CALL 0x004513e0
0045273b  8b 45 00                 MOV EAX,dword ptr [EBP]
0045273e  83 c4 10                 ADD ESP,0x10
00452741  33 f6                    XOR ESI,ESI
00452743  83 c8 01                 OR EAX,0x1
00452746  89 45 00                 MOV dword ptr [EBP],EAX
00452749  8d 54 24 10              LEA EDX,[ESP + 0x10]
0045274d  52                       PUSH EDX
0045274e  e8 4d ed ff ff           CALL 0x004514a0
00452753  83 c4 04                 ADD ESP,0x4
00452756  4f                       DEC EDI
00452757  75 bd                    JNZ 0x00452716
00452759  56                       PUSH ESI
0045275a  55                       PUSH EBP
0045275b  e8 80 ec ff ff           CALL 0x004513e0
00452760  83 c4 08                 ADD ESP,0x8
00452763  5f                       POP EDI
00452764  5e                       POP ESI
00452765  5d                       POP EBP
00452766  5b                       POP EBX
00452767  83 c4 40                 ADD ESP,0x40
0045276a  c3                       RET
