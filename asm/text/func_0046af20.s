; FUN_0046af20 @ 0x0046af20, 101 bytes
0046af20  83 ec 08                 SUB ESP,0x8
0046af23  56                       PUSH ESI
0046af24  57                       PUSH EDI
0046af25  8b f9                    MOV EDI,ECX
0046af27  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
0046af2f  33 f6                    XOR ESI,ESI
0046af31  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046af34  85 c0                    TEST EAX,EAX
0046af36  74 35                    JZ 0x0046af6d
0046af38  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0046af3c  51                       PUSH ECX
0046af3d  68 68 bb 4b 00           PUSH 0x4bbb68
0046af42  50                       PUSH EAX
0046af43  e8 c8 67 f9 ff           CALL 0x00401710
0046af48  83 c4 0c                 ADD ESP,0xc
0046af4b  85 c0                    TEST EAX,EAX
0046af4d  75 1e                    JNZ 0x0046af6d
0046af4f  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0046af53  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046af56  52                       PUSH EDX
0046af57  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0046af5b  50                       PUSH EAX
0046af5c  51                       PUSH ECX
0046af5d  e8 2e 6d f9 ff           CALL 0x00401c90
0046af62  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0046af66  83 c4 0c                 ADD ESP,0xc
0046af69  85 c0                    TEST EAX,EAX
0046af6b  74 10                    JZ 0x0046af7d
0046af6d  46                       INC ESI
0046af6e  83 fe 10                 CMP ESI,0x10
0046af71  7c be                    JL 0x0046af31
0046af73  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046af77  5f                       POP EDI
0046af78  5e                       POP ESI
0046af79  83 c4 08                 ADD ESP,0x8
0046af7c  c3                       RET
0046af7d  5f                       POP EDI
0046af7e  33 c0                    XOR EAX,EAX
0046af80  5e                       POP ESI
0046af81  83 c4 08                 ADD ESP,0x8
0046af84  c3                       RET
