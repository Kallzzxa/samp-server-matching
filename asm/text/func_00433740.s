; FUN_00433740 @ 0x00433740, 351 bytes
00433740  55                       PUSH EBP
00433741  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00433745  85 ed                    TEST EBP,EBP
00433747  56                       PUSH ESI
00433748  74 5a                    JZ 0x004337a4
0043374a  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043374e  85 c0                    TEST EAX,EAX
00433750  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00433754  74 42                    JZ 0x00433798
00433756  85 c0                    TEST EAX,EAX
00433758  75 4a                    JNZ 0x004337a4
0043375a  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043375e  85 c0                    TEST EAX,EAX
00433760  75 42                    JNZ 0x004337a4
00433762  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00433766  83 fe ff                 CMP ESI,-0x1
00433769  7c 39                    JL 0x004337a4
0043376b  83 fe 7f                 CMP ESI,0x7f
0043376e  7f 34                    JG 0x004337a4
00433770  8b cd                    MOV ECX,EBP
00433772  e8 09 4c fd ff           CALL 0x00408380
00433777  3d ff 00 00 00           CMP EAX,0xff
0043377c  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00433780  7f 22                    JG 0x004337a4
00433782  53                       PUSH EBX
00433783  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00433787  83 fb 04                 CMP EBX,0x4
0043378a  57                       PUSH EDI
0043378b  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043378f  75 23                    JNZ 0x004337b4
00433791  bb 02 00 00 00           MOV EBX,0x2
00433796  eb 70                    JMP 0x00433808
00433798  85 c0                    TEST EAX,EAX
0043379a  74 be                    JZ 0x0043375a
0043379c  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004337a0  85 c0                    TEST EAX,EAX
004337a2  75 be                    JNZ 0x00433762
004337a4  68 ad 93 01 00           PUSH 0x193ad
004337a9  e8 12 a0 fe ff           CALL 0x0041d7c0
004337ae  83 c4 04                 ADD ESP,0x4
004337b1  5e                       POP ESI
004337b2  5d                       POP EBP
004337b3  c3                       RET
004337b4  83 fb 05                 CMP EBX,0x5
004337b7  75 4f                    JNZ 0x00433808
004337b9  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004337bd  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004337c1  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004337c5  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
004337c9  50                       PUSH EAX
004337ca  51                       PUSH ECX
004337cb  52                       PUSH EDX
004337cc  53                       PUSH EBX
004337cd  6a 01                    PUSH 0x1
004337cf  56                       PUSH ESI
004337d0  55                       PUSH EBP
004337d1  57                       PUSH EDI
004337d2  e8 69 ff ff ff           CALL 0x00433740
004337d7  83 c4 20                 ADD ESP,0x20
004337da  85 c0                    TEST EAX,EAX
004337dc  75 6c                    JNZ 0x0043384a
004337de  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004337e2  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004337e6  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004337ea  50                       PUSH EAX
004337eb  51                       PUSH ECX
004337ec  52                       PUSH EDX
004337ed  53                       PUSH EBX
004337ee  6a 02                    PUSH 0x2
004337f0  56                       PUSH ESI
004337f1  55                       PUSH EBP
004337f2  57                       PUSH EDI
004337f3  e8 48 ff ff ff           CALL 0x00433740
004337f8  83 c4 20                 ADD ESP,0x20
004337fb  85 c0                    TEST EAX,EAX
004337fd  75 4b                    JNZ 0x0043384a
004337ff  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00433803  bb 03 00 00 00           MOV EBX,0x3
00433808  6a 00                    PUSH 0x0
0043380a  53                       PUSH EBX
0043380b  56                       PUSH ESI
0043380c  50                       PUSH EAX
0043380d  55                       PUSH EBP
0043380e  57                       PUSH EDI
0043380f  e8 fc 7e fe ff           CALL 0x0041b710
00433814  83 c4 18                 ADD ESP,0x18
00433817  85 c0                    TEST EAX,EAX
00433819  74 39                    JZ 0x00433854
0043381b  0f b6 48 02              MOVZX ECX,byte ptr [EAX + 0x2]
0043381f  3b cb                    CMP ECX,EBX
00433821  75 31                    JNZ 0x00433854
00433823  0f bf 10                 MOVSX EDX,word ptr [EAX]
00433826  3b d6                    CMP EDX,ESI
00433828  75 2a                    JNZ 0x00433854
0043382a  8b 87 8c 00 00 00        MOV EAX,dword ptr [EDI + 0x8c]
00433830  85 c0                    TEST EAX,EAX
00433832  8b c7                    MOV EAX,EDI
00433834  74 19                    JZ 0x0043384f
00433836  68 54 81 4b 00           PUSH 0x4b8154
0043383b  6a 05                    PUSH 0x5
0043383d  e8 4e c1 ff ff           CALL 0x0042f990
00433842  83 c4 08                 ADD ESP,0x8
00433845  b8 05 00 00 00           MOV EAX,0x5
0043384a  5f                       POP EDI
0043384b  5b                       POP EBX
0043384c  5e                       POP ESI
0043384d  5d                       POP EBP
0043384e  c3                       RET
0043384f  e8 7c a4 fd ff           CALL 0x0040dcd0
00433854  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00433858  6a 01                    PUSH 0x1
0043385a  53                       PUSH EBX
0043385b  56                       PUSH ESI
0043385c  50                       PUSH EAX
0043385d  55                       PUSH EBP
0043385e  57                       PUSH EDI
0043385f  e8 ac 7e fe ff           CALL 0x0041b710
00433864  83 c4 18                 ADD ESP,0x18
00433867  85 c0                    TEST EAX,EAX
00433869  75 0a                    JNZ 0x00433875
0043386b  5f                       POP EDI
0043386c  5b                       POP EBX
0043386d  5e                       POP ESI
0043386e  b8 07 00 00 00           MOV EAX,0x7
00433873  5d                       POP EBP
00433874  c3                       RET
00433875  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00433879  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043387d  5f                       POP EDI
0043387e  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
00433881  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00433885  89 50 10                 MOV dword ptr [EAX + 0x10],EDX
00433888  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0043388c  5b                       POP EBX
0043388d  66 89 30                 MOV word ptr [EAX],SI
00433890  5e                       POP ESI
00433891  c6 40 03 00              MOV byte ptr [EAX + 0x3],0x0
00433895  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
00433898  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0043389b  33 c0                    XOR EAX,EAX
0043389d  5d                       POP EBP
0043389e  c3                       RET
