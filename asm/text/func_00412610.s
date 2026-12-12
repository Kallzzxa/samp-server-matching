; FUN_00412610 @ 0x00412610, 221 bytes
00412610  51                       PUSH ECX
00412611  39 3d c4 a1 4c 00        CMP dword ptr [0x004ca1c4],EDI
00412617  56                       PUSH ESI
00412618  7c 26                    JL 0x00412640
0041261a  a1 30 d5 4e 00           MOV EAX,[0x004ed530]
0041261f  50                       PUSH EAX
00412620  e8 2b 58 ff ff           CALL 0x00407e50
00412625  a1 28 d5 4e 00           MOV EAX,[0x004ed528]
0041262a  83 c4 04                 ADD ESP,0x4
0041262d  85 c0                    TEST EAX,EAX
0041262f  75 72                    JNZ 0x004126a3
00412631  8b 0d 30 d5 4e 00        MOV ECX,dword ptr [0x004ed530]
00412637  51                       PUSH ECX
00412638  e8 53 58 ff ff           CALL 0x00407e90
0041263d  83 c4 04                 ADD ESP,0x4
00412640  a1 28 a1 4c 00           MOV EAX,[0x004ca128]
00412645  85 c0                    TEST EAX,EAX
00412647  74 4b                    JZ 0x00412694
00412649  8b 15 30 d5 4e 00        MOV EDX,dword ptr [0x004ed530]
0041264f  53                       PUSH EBX
00412650  52                       PUSH EDX
00412651  e8 fa 57 ff ff           CALL 0x00407e50
00412656  83 c4 04                 ADD ESP,0x4
00412659  8b c7                    MOV EAX,EDI
0041265b  b9 08 00 00 00           MOV ECX,0x8
00412660  e8 6b 4d ff ff           CALL 0x004073d0
00412665  8d 5c 24 08              LEA EBX,[ESP + 0x8]
00412669  e8 a2 fe ff ff           CALL 0x00412510
0041266e  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00412672  85 f6                    TEST ESI,ESI
00412674  5b                       POP EBX
00412675  74 0a                    JZ 0x00412681
00412677  b9 04 00 00 00           MOV ECX,0x4
0041267c  e8 1f 4d ff ff           CALL 0x004073a0
00412681  a1 30 d5 4e 00           MOV EAX,[0x004ed530]
00412686  50                       PUSH EAX
00412687  e8 04 58 ff ff           CALL 0x00407e90
0041268c  83 c4 04                 ADD ESP,0x4
0041268f  8b c6                    MOV EAX,ESI
00412691  5e                       POP ESI
00412692  59                       POP ECX
00412693  c3                       RET
00412694  57                       PUSH EDI
00412695  ff 15 40 a1 4c 00        CALL dword ptr [0x004ca140]
0041269b  83 c4 04                 ADD ESP,0x4
0041269e  8b f0                    MOV ESI,EAX
004126a0  5e                       POP ESI
004126a1  59                       POP ECX
004126a2  c3                       RET
004126a3  8b 0d 48 d5 4e 00        MOV ECX,dword ptr [0x004ed548]
004126a9  48                       DEC EAX
004126aa  a3 28 d5 4e 00           MOV [0x004ed528],EAX
004126af  8b 34 81                 MOV ESI,dword ptr [ECX + EAX*0x4]
004126b2  0f af 35 c4 a1 4c 00     IMUL ESI,dword ptr [0x004ca1c4]
004126b9  b8 01 00 00 00           MOV EAX,0x1
004126be  b9 03 00 00 00           MOV ECX,0x3
004126c3  e8 d8 4c ff ff           CALL 0x004073a0
004126c8  8b c7                    MOV EAX,EDI
004126ca  b9 08 00 00 00           MOV ECX,0x8
004126cf  e8 fc 4c ff ff           CALL 0x004073d0
004126d4  8b 15 30 d5 4e 00        MOV EDX,dword ptr [0x004ed530]
004126da  52                       PUSH EDX
004126db  e8 b0 57 ff ff           CALL 0x00407e90
004126e0  a1 c0 a1 4c 00           MOV EAX,[0x004ca1c0]
004126e5  83 c4 04                 ADD ESP,0x4
004126e8  03 c6                    ADD EAX,ESI
004126ea  5e                       POP ESI
004126eb  59                       POP ECX
004126ec  c3                       RET
