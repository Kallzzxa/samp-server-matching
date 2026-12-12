; FUN_0046af90 @ 0x0046af90, 101 bytes
0046af90  83 ec 08                 SUB ESP,0x8
0046af93  56                       PUSH ESI
0046af94  57                       PUSH EDI
0046af95  8b f9                    MOV EDI,ECX
0046af97  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
0046af9f  33 f6                    XOR ESI,ESI
0046afa1  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046afa4  85 c0                    TEST EAX,EAX
0046afa6  74 35                    JZ 0x0046afdd
0046afa8  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0046afac  51                       PUSH ECX
0046afad  68 78 bb 4b 00           PUSH 0x4bbb78
0046afb2  50                       PUSH EAX
0046afb3  e8 58 67 f9 ff           CALL 0x00401710
0046afb8  83 c4 0c                 ADD ESP,0xc
0046afbb  85 c0                    TEST EAX,EAX
0046afbd  75 1e                    JNZ 0x0046afdd
0046afbf  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0046afc3  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046afc6  52                       PUSH EDX
0046afc7  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0046afcb  50                       PUSH EAX
0046afcc  51                       PUSH ECX
0046afcd  e8 be 6c f9 ff           CALL 0x00401c90
0046afd2  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0046afd6  83 c4 0c                 ADD ESP,0xc
0046afd9  85 c0                    TEST EAX,EAX
0046afdb  74 10                    JZ 0x0046afed
0046afdd  46                       INC ESI
0046afde  83 fe 10                 CMP ESI,0x10
0046afe1  7c be                    JL 0x0046afa1
0046afe3  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046afe7  5f                       POP EDI
0046afe8  5e                       POP ESI
0046afe9  83 c4 08                 ADD ESP,0x8
0046afec  c3                       RET
0046afed  5f                       POP EDI
0046afee  33 c0                    XOR EAX,EAX
0046aff0  5e                       POP ESI
0046aff1  83 c4 08                 ADD ESP,0x8
0046aff4  c3                       RET
