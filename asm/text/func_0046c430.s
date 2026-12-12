; FUN_0046c430 @ 0x0046c430, 174 bytes
0046c430  51                       PUSH ECX
0046c431  53                       PUSH EBX
0046c432  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0046c436  55                       PUSH EBP
0046c437  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0046c43b  56                       PUSH ESI
0046c43c  33 f6                    XOR ESI,ESI
0046c43e  57                       PUSH EDI
0046c43f  8b f9                    MOV EDI,ECX
0046c441  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046c445  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c448  85 c0                    TEST EAX,EAX
0046c44a  74 73                    JZ 0x0046c4bf
0046c44c  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0046c450  51                       PUSH ECX
0046c451  68 88 be 4b 00           PUSH 0x4bbe88
0046c456  50                       PUSH EAX
0046c457  e8 b4 52 f9 ff           CALL 0x00401710
0046c45c  83 c4 0c                 ADD ESP,0xc
0046c45f  85 c0                    TEST EAX,EAX
0046c461  75 5c                    JNZ 0x0046c4bf
0046c463  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c466  53                       PUSH EBX
0046c467  52                       PUSH EDX
0046c468  e8 e3 57 f9 ff           CALL 0x00401c50
0046c46d  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c470  55                       PUSH EBP
0046c471  50                       PUSH EAX
0046c472  e8 d9 57 f9 ff           CALL 0x00401c50
0046c477  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0046c47b  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c47e  51                       PUSH ECX
0046c47f  52                       PUSH EDX
0046c480  e8 cb 57 f9 ff           CALL 0x00401c50
0046c485  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0046c489  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c48c  50                       PUSH EAX
0046c48d  51                       PUSH ECX
0046c48e  e8 bd 57 f9 ff           CALL 0x00401c50
0046c493  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0046c497  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c49a  52                       PUSH EDX
0046c49b  50                       PUSH EAX
0046c49c  e8 af 57 f9 ff           CALL 0x00401c50
0046c4a1  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0046c4a5  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c4a8  51                       PUSH ECX
0046c4a9  8d 54 24 3c              LEA EDX,[ESP + 0x3c]
0046c4ad  52                       PUSH EDX
0046c4ae  50                       PUSH EAX
0046c4af  e8 dc 57 f9 ff           CALL 0x00401c90
0046c4b4  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0046c4b8  83 c4 34                 ADD ESP,0x34
0046c4bb  85 c0                    TEST EAX,EAX
0046c4bd  75 12                    JNZ 0x0046c4d1
0046c4bf  46                       INC ESI
0046c4c0  83 fe 10                 CMP ESI,0x10
0046c4c3  7c 80                    JL 0x0046c445
0046c4c5  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c4c9  5f                       POP EDI
0046c4ca  5e                       POP ESI
0046c4cb  5d                       POP EBP
0046c4cc  5b                       POP EBX
0046c4cd  59                       POP ECX
0046c4ce  c2 14 00                 RET 0x14
0046c4d1  5f                       POP EDI
0046c4d2  5e                       POP ESI
0046c4d3  5d                       POP EBP
0046c4d4  b8 01 00 00 00           MOV EAX,0x1
0046c4d9  5b                       POP EBX
0046c4da  59                       POP ECX
0046c4db  c2 14 00                 RET 0x14
