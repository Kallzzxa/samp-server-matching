; FUN_0046bf30 @ 0x0046bf30, 99 bytes
0046bf30  51                       PUSH ECX
0046bf31  53                       PUSH EBX
0046bf32  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046bf36  56                       PUSH ESI
0046bf37  57                       PUSH EDI
0046bf38  8b f9                    MOV EDI,ECX
0046bf3a  c7 44 24 0c 01 00 00 00  MOV dword ptr [ESP + 0xc],0x1
0046bf42  33 f6                    XOR ESI,ESI
0046bf44  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bf47  85 c0                    TEST EAX,EAX
0046bf49  74 37                    JZ 0x0046bf82
0046bf4b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046bf4f  51                       PUSH ECX
0046bf50  68 dc bd 4b 00           PUSH 0x4bbddc
0046bf55  50                       PUSH EAX
0046bf56  e8 b5 57 f9 ff           CALL 0x00401710
0046bf5b  83 c4 0c                 ADD ESP,0xc
0046bf5e  85 c0                    TEST EAX,EAX
0046bf60  75 20                    JNZ 0x0046bf82
0046bf62  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bf65  53                       PUSH EBX
0046bf66  52                       PUSH EDX
0046bf67  e8 e4 5c f9 ff           CALL 0x00401c50
0046bf6c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046bf70  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bf73  50                       PUSH EAX
0046bf74  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046bf78  51                       PUSH ECX
0046bf79  52                       PUSH EDX
0046bf7a  e8 11 5d f9 ff           CALL 0x00401c90
0046bf7f  83 c4 14                 ADD ESP,0x14
0046bf82  46                       INC ESI
0046bf83  83 fe 10                 CMP ESI,0x10
0046bf86  7c bc                    JL 0x0046bf44
0046bf88  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046bf8c  5f                       POP EDI
0046bf8d  5e                       POP ESI
0046bf8e  5b                       POP EBX
0046bf8f  59                       POP ECX
0046bf90  c2 04 00                 RET 0x4
