; FUN_00453390 @ 0x00453390, 155 bytes
00453390  83 ec 20                 SUB ESP,0x20
00453393  53                       PUSH EBX
00453394  55                       PUSH EBP
00453395  56                       PUSH ESI
00453396  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
0045339a  57                       PUSH EDI
0045339b  33 c0                    XOR EAX,EAX
0045339d  b9 08 00 00 00           MOV ECX,0x8
004533a2  8d 7c 24 10              LEA EDI,[ESP + 0x10]
004533a6  f3 a5                    MOVSD.REP ES:EDI,ESI
004533a8  33 c9                    XOR ECX,ECX
004533aa  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
004533ae  89 01                    MOV dword ptr [ECX],EAX
004533b0  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004533b3  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
004533b6  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
004533b9  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
004533bc  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
004533bf  89 41 18                 MOV dword ptr [ECX + 0x18],EAX
004533c2  33 f6                    XOR ESI,ESI
004533c4  8d 7c 24 30              LEA EDI,[ESP + 0x30]
004533c8  89 41 1c                 MOV dword ptr [ECX + 0x1c],EAX
004533cb  33 ed                    XOR EBP,EBP
004533cd  8d 49 00                 LEA ECX,[ECX]
004533d0  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
004533d4  8b 1c aa                 MOV EBX,dword ptr [EDX + EBP*0x4]
004533d7  85 db                    TEST EBX,EBX
004533d9  bf 20 00 00 00           MOV EDI,0x20
004533de  74 38                    JZ 0x00453418
004533e0  f6 c3 01                 TEST BL,0x1
004533e3  74 26                    JZ 0x0045340b
004533e5  85 f6                    TEST ESI,ESI
004533e7  74 10                    JZ 0x004533f9
004533e9  8d 44 24 10              LEA EAX,[ESP + 0x10]
004533ed  56                       PUSH ESI
004533ee  50                       PUSH EAX
004533ef  e8 ec dd ff ff           CALL 0x004511e0
004533f4  83 c4 08                 ADD ESP,0x8
004533f7  33 f6                    XOR ESI,ESI
004533f9  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
004533fd  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00453401  51                       PUSH ECX
00453402  52                       PUSH EDX
00453403  e8 78 dd ff ff           CALL 0x00451180
00453408  83 c4 08                 ADD ESP,0x8
0045340b  d1 eb                    SHR EBX,0x1
0045340d  46                       INC ESI
0045340e  81 c7 ff ff 00 00        ADD EDI,0xffff
00453414  85 db                    TEST EBX,EBX
00453416  75 c8                    JNZ 0x004533e0
00453418  0f b7 c7                 MOVZX EAX,DI
0045341b  03 f0                    ADD ESI,EAX
0045341d  45                       INC EBP
0045341e  83 fd 08                 CMP EBP,0x8
00453421  72 ad                    JC 0x004533d0
00453423  5f                       POP EDI
00453424  5e                       POP ESI
00453425  5d                       POP EBP
00453426  5b                       POP EBX
00453427  83 c4 20                 ADD ESP,0x20
0045342a  c3                       RET
