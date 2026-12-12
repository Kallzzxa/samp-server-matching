; FUN_004517f0 @ 0x004517f0, 144 bytes
004517f0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004517f4  83 ec 20                 SUB ESP,0x20
004517f7  53                       PUSH EBX
004517f8  55                       PUSH EBP
004517f9  56                       PUSH ESI
004517fa  8b f0                    MOV ESI,EAX
004517fc  57                       PUSH EDI
004517fd  b9 08 00 00 00           MOV ECX,0x8
00451802  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00451806  f3 a5                    MOVSD.REP ES:EDI,ESI
00451808  33 c9                    XOR ECX,ECX
0045180a  89 08                    MOV dword ptr [EAX],ECX
0045180c  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0045180f  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00451812  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
00451815  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00451818  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
0045181b  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
0045181e  33 f6                    XOR ESI,ESI
00451820  89 48 1c                 MOV dword ptr [EAX + 0x1c],ECX
00451823  33 ed                    XOR EBP,EBP
00451825  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00451829  8b 1c aa                 MOV EBX,dword ptr [EDX + EBP*0x4]
0045182c  85 db                    TEST EBX,EBX
0045182e  bf 20 00 00 00           MOV EDI,0x20
00451833  74 38                    JZ 0x0045186d
00451835  f6 c3 01                 TEST BL,0x1
00451838  74 26                    JZ 0x00451860
0045183a  85 f6                    TEST ESI,ESI
0045183c  74 10                    JZ 0x0045184e
0045183e  8d 44 24 10              LEA EAX,[ESP + 0x10]
00451842  56                       PUSH ESI
00451843  50                       PUSH EAX
00451844  e8 97 f9 ff ff           CALL 0x004511e0
00451849  83 c4 08                 ADD ESP,0x8
0045184c  33 f6                    XOR ESI,ESI
0045184e  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00451852  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00451856  51                       PUSH ECX
00451857  52                       PUSH EDX
00451858  e8 23 f9 ff ff           CALL 0x00451180
0045185d  83 c4 08                 ADD ESP,0x8
00451860  d1 eb                    SHR EBX,0x1
00451862  46                       INC ESI
00451863  81 c7 ff ff 00 00        ADD EDI,0xffff
00451869  85 db                    TEST EBX,EBX
0045186b  75 c8                    JNZ 0x00451835
0045186d  0f b7 c7                 MOVZX EAX,DI
00451870  03 f0                    ADD ESI,EAX
00451872  45                       INC EBP
00451873  83 fd 04                 CMP EBP,0x4
00451876  72 ad                    JC 0x00451825
00451878  5f                       POP EDI
00451879  5e                       POP ESI
0045187a  5d                       POP EBP
0045187b  5b                       POP EBX
0045187c  83 c4 20                 ADD ESP,0x20
0045187f  c3                       RET
