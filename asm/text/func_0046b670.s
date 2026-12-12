; FUN_0046b670 @ 0x0046b670, 99 bytes
0046b670  51                       PUSH ECX
0046b671  53                       PUSH EBX
0046b672  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046b676  56                       PUSH ESI
0046b677  57                       PUSH EDI
0046b678  8b f9                    MOV EDI,ECX
0046b67a  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0046b682  33 f6                    XOR ESI,ESI
0046b684  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b687  85 c0                    TEST EAX,EAX
0046b689  74 37                    JZ 0x0046b6c2
0046b68b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046b68f  51                       PUSH ECX
0046b690  68 74 bc 4b 00           PUSH 0x4bbc74
0046b695  50                       PUSH EAX
0046b696  e8 75 60 f9 ff           CALL 0x00401710
0046b69b  83 c4 0c                 ADD ESP,0xc
0046b69e  85 c0                    TEST EAX,EAX
0046b6a0  75 20                    JNZ 0x0046b6c2
0046b6a2  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b6a5  53                       PUSH EBX
0046b6a6  52                       PUSH EDX
0046b6a7  e8 a4 65 f9 ff           CALL 0x00401c50
0046b6ac  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046b6b0  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b6b3  50                       PUSH EAX
0046b6b4  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046b6b8  51                       PUSH ECX
0046b6b9  52                       PUSH EDX
0046b6ba  e8 d1 65 f9 ff           CALL 0x00401c90
0046b6bf  83 c4 14                 ADD ESP,0x14
0046b6c2  46                       INC ESI
0046b6c3  83 fe 10                 CMP ESI,0x10
0046b6c6  7c bc                    JL 0x0046b684
0046b6c8  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046b6cc  5f                       POP EDI
0046b6cd  5e                       POP ESI
0046b6ce  5b                       POP EBX
0046b6cf  59                       POP ECX
0046b6d0  c2 04 00                 RET 0x4
