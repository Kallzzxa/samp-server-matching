; FUN_0046c1a0 @ 0x0046c1a0, 122 bytes
0046c1a0  51                       PUSH ECX
0046c1a1  53                       PUSH EBX
0046c1a2  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046c1a6  55                       PUSH EBP
0046c1a7  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046c1ab  56                       PUSH ESI
0046c1ac  57                       PUSH EDI
0046c1ad  8b f9                    MOV EDI,ECX
0046c1af  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046c1b7  33 f6                    XOR ESI,ESI
0046c1b9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046c1c0  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c1c3  85 c0                    TEST EAX,EAX
0046c1c5  74 41                    JZ 0x0046c208
0046c1c7  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046c1cb  51                       PUSH ECX
0046c1cc  68 3c be 4b 00           PUSH 0x4bbe3c
0046c1d1  50                       PUSH EAX
0046c1d2  e8 39 55 f9 ff           CALL 0x00401710
0046c1d7  83 c4 0c                 ADD ESP,0xc
0046c1da  85 c0                    TEST EAX,EAX
0046c1dc  75 2a                    JNZ 0x0046c208
0046c1de  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c1e1  53                       PUSH EBX
0046c1e2  52                       PUSH EDX
0046c1e3  e8 68 5a f9 ff           CALL 0x00401c50
0046c1e8  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c1eb  55                       PUSH EBP
0046c1ec  50                       PUSH EAX
0046c1ed  e8 5e 5a f9 ff           CALL 0x00401c50
0046c1f2  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046c1f6  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c1f9  51                       PUSH ECX
0046c1fa  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046c1fe  52                       PUSH EDX
0046c1ff  50                       PUSH EAX
0046c200  e8 8b 5a f9 ff           CALL 0x00401c90
0046c205  83 c4 1c                 ADD ESP,0x1c
0046c208  46                       INC ESI
0046c209  83 fe 10                 CMP ESI,0x10
0046c20c  7c b2                    JL 0x0046c1c0
0046c20e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c212  5f                       POP EDI
0046c213  5e                       POP ESI
0046c214  5d                       POP EBP
0046c215  5b                       POP EBX
0046c216  59                       POP ECX
0046c217  c2 08 00                 RET 0x8
