; FUN_0046ae10 @ 0x0046ae10, 116 bytes
0046ae10  51                       PUSH ECX
0046ae11  53                       PUSH EBX
0046ae12  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046ae16  56                       PUSH ESI
0046ae17  57                       PUSH EDI
0046ae18  8b f9                    MOV EDI,ECX
0046ae1a  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0046ae22  33 f6                    XOR ESI,ESI
0046ae24  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ae27  85 c0                    TEST EAX,EAX
0046ae29  74 3f                    JZ 0x0046ae6a
0046ae2b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046ae2f  51                       PUSH ECX
0046ae30  68 44 bb 4b 00           PUSH 0x4bbb44
0046ae35  50                       PUSH EAX
0046ae36  e8 d5 68 f9 ff           CALL 0x00401710
0046ae3b  83 c4 0c                 ADD ESP,0xc
0046ae3e  85 c0                    TEST EAX,EAX
0046ae40  75 28                    JNZ 0x0046ae6a
0046ae42  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046ae45  53                       PUSH EBX
0046ae46  52                       PUSH EDX
0046ae47  e8 04 6e f9 ff           CALL 0x00401c50
0046ae4c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046ae50  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046ae53  50                       PUSH EAX
0046ae54  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046ae58  51                       PUSH ECX
0046ae59  52                       PUSH EDX
0046ae5a  e8 31 6e f9 ff           CALL 0x00401c90
0046ae5f  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046ae63  83 c4 14                 ADD ESP,0x14
0046ae66  85 c0                    TEST EAX,EAX
0046ae68  74 11                    JZ 0x0046ae7b
0046ae6a  46                       INC ESI
0046ae6b  83 fe 10                 CMP ESI,0x10
0046ae6e  7c b4                    JL 0x0046ae24
0046ae70  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046ae74  5f                       POP EDI
0046ae75  5e                       POP ESI
0046ae76  5b                       POP EBX
0046ae77  59                       POP ECX
0046ae78  c2 04 00                 RET 0x4
0046ae7b  5f                       POP EDI
0046ae7c  5e                       POP ESI
0046ae7d  33 c0                    XOR EAX,EAX
0046ae7f  5b                       POP EBX
0046ae80  59                       POP ECX
0046ae81  c2 04 00                 RET 0x4
