; FUN_0046cca0 @ 0x0046cca0, 132 bytes
0046cca0  51                       PUSH ECX
0046cca1  53                       PUSH EBX
0046cca2  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046cca6  55                       PUSH EBP
0046cca7  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046ccab  56                       PUSH ESI
0046ccac  33 f6                    XOR ESI,ESI
0046ccae  57                       PUSH EDI
0046ccaf  8b f9                    MOV EDI,ECX
0046ccb1  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046ccb5  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ccb8  85 c0                    TEST EAX,EAX
0046ccba  74 49                    JZ 0x0046cd05
0046ccbc  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046ccc0  51                       PUSH ECX
0046ccc1  68 74 bf 4b 00           PUSH 0x4bbf74
0046ccc6  50                       PUSH EAX
0046ccc7  e8 44 4a f9 ff           CALL 0x00401710
0046cccc  83 c4 0c                 ADD ESP,0xc
0046cccf  85 c0                    TEST EAX,EAX
0046ccd1  75 32                    JNZ 0x0046cd05
0046ccd3  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046ccd6  53                       PUSH EBX
0046ccd7  52                       PUSH EDX
0046ccd8  e8 73 4f f9 ff           CALL 0x00401c50
0046ccdd  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cce0  55                       PUSH EBP
0046cce1  50                       PUSH EAX
0046cce2  e8 69 4f f9 ff           CALL 0x00401c50
0046cce7  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046cceb  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ccee  51                       PUSH ECX
0046ccef  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046ccf3  52                       PUSH EDX
0046ccf4  50                       PUSH EAX
0046ccf5  e8 96 4f f9 ff           CALL 0x00401c90
0046ccfa  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0046ccfe  83 c4 1c                 ADD ESP,0x1c
0046cd01  85 c0                    TEST EAX,EAX
0046cd03  75 12                    JNZ 0x0046cd17
0046cd05  46                       INC ESI
0046cd06  83 fe 10                 CMP ESI,0x10
0046cd09  7c aa                    JL 0x0046ccb5
0046cd0b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046cd0f  5f                       POP EDI
0046cd10  5e                       POP ESI
0046cd11  5d                       POP EBP
0046cd12  5b                       POP EBX
0046cd13  59                       POP ECX
0046cd14  c2 08 00                 RET 0x8
0046cd17  5f                       POP EDI
0046cd18  5e                       POP ESI
0046cd19  5d                       POP EBP
0046cd1a  b8 01 00 00 00           MOV EAX,0x1
0046cd1f  5b                       POP EBX
0046cd20  59                       POP ECX
0046cd21  c2 08 00                 RET 0x8
