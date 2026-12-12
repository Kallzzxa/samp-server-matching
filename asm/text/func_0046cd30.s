; FUN_0046cd30 @ 0x0046cd30, 160 bytes
0046cd30  51                       PUSH ECX
0046cd31  53                       PUSH EBX
0046cd32  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0046cd36  55                       PUSH EBP
0046cd37  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0046cd3b  56                       PUSH ESI
0046cd3c  33 f6                    XOR ESI,ESI
0046cd3e  57                       PUSH EDI
0046cd3f  8b f9                    MOV EDI,ECX
0046cd41  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046cd45  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cd48  85 c0                    TEST EAX,EAX
0046cd4a  74 65                    JZ 0x0046cdb1
0046cd4c  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046cd50  51                       PUSH ECX
0046cd51  68 90 bf 4b 00           PUSH 0x4bbf90
0046cd56  50                       PUSH EAX
0046cd57  e8 b4 49 f9 ff           CALL 0x00401710
0046cd5c  83 c4 0c                 ADD ESP,0xc
0046cd5f  85 c0                    TEST EAX,EAX
0046cd61  75 4e                    JNZ 0x0046cdb1
0046cd63  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046cd66  53                       PUSH EBX
0046cd67  52                       PUSH EDX
0046cd68  e8 e3 4e f9 ff           CALL 0x00401c50
0046cd6d  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cd70  55                       PUSH EBP
0046cd71  50                       PUSH EAX
0046cd72  e8 d9 4e f9 ff           CALL 0x00401c50
0046cd77  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046cd7b  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046cd7e  51                       PUSH ECX
0046cd7f  52                       PUSH EDX
0046cd80  e8 cb 4e f9 ff           CALL 0x00401c50
0046cd85  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0046cd89  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046cd8c  50                       PUSH EAX
0046cd8d  51                       PUSH ECX
0046cd8e  e8 bd 4e f9 ff           CALL 0x00401c50
0046cd93  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0046cd97  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046cd9a  52                       PUSH EDX
0046cd9b  8d 44 24 34              LEA EAX,[ESP + 0x34]
0046cd9f  50                       PUSH EAX
0046cda0  51                       PUSH ECX
0046cda1  e8 ea 4e f9 ff           CALL 0x00401c90
0046cda6  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0046cdaa  83 c4 2c                 ADD ESP,0x2c
0046cdad  85 c0                    TEST EAX,EAX
0046cdaf  75 12                    JNZ 0x0046cdc3
0046cdb1  46                       INC ESI
0046cdb2  83 fe 10                 CMP ESI,0x10
0046cdb5  7c 8e                    JL 0x0046cd45
0046cdb7  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046cdbb  5f                       POP EDI
0046cdbc  5e                       POP ESI
0046cdbd  5d                       POP EBP
0046cdbe  5b                       POP EBX
0046cdbf  59                       POP ECX
0046cdc0  c2 10 00                 RET 0x10
0046cdc3  5f                       POP EDI
0046cdc4  5e                       POP ESI
0046cdc5  5d                       POP EBP
0046cdc6  b8 01 00 00 00           MOV EAX,0x1
0046cdcb  5b                       POP EBX
0046cdcc  59                       POP ECX
0046cdcd  c2 10 00                 RET 0x10
