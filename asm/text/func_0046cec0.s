; FUN_0046cec0 @ 0x0046cec0, 180 bytes
0046cec0  83 ec 08                 SUB ESP,0x8
0046cec3  53                       PUSH EBX
0046cec4  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0046cec8  55                       PUSH EBP
0046cec9  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0046cecd  56                       PUSH ESI
0046cece  33 f6                    XOR ESI,ESI
0046ced0  57                       PUSH EDI
0046ced1  8b f9                    MOV EDI,ECX
0046ced3  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046ced7  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ceda  85 c0                    TEST EAX,EAX
0046cedc  74 73                    JZ 0x0046cf51
0046cede  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046cee2  51                       PUSH ECX
0046cee3  68 bc bf 4b 00           PUSH 0x4bbfbc
0046cee8  50                       PUSH EAX
0046cee9  e8 22 48 f9 ff           CALL 0x00401710
0046ceee  83 c4 0c                 ADD ESP,0xc
0046cef1  85 c0                    TEST EAX,EAX
0046cef3  75 5c                    JNZ 0x0046cf51
0046cef5  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046cef8  53                       PUSH EBX
0046cef9  52                       PUSH EDX
0046cefa  e8 51 4d f9 ff           CALL 0x00401c50
0046ceff  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046cf02  6a 00                    PUSH 0x0
0046cf04  6a 00                    PUSH 0x0
0046cf06  55                       PUSH EBP
0046cf07  8d 44 24 28              LEA EAX,[ESP + 0x28]
0046cf0b  50                       PUSH EAX
0046cf0c  8d 4c 24 38              LEA ECX,[ESP + 0x38]
0046cf10  51                       PUSH ECX
0046cf11  52                       PUSH EDX
0046cf12  e8 f9 66 f9 ff           CALL 0x00403610
0046cf17  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0046cf1b  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046cf1e  50                       PUSH EAX
0046cf1f  51                       PUSH ECX
0046cf20  e8 2b 4d f9 ff           CALL 0x00401c50
0046cf25  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0046cf29  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046cf2c  52                       PUSH EDX
0046cf2d  8d 44 24 3c              LEA EAX,[ESP + 0x3c]
0046cf31  50                       PUSH EAX
0046cf32  51                       PUSH ECX
0046cf33  e8 58 4d f9 ff           CALL 0x00401c90
0046cf38  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
0046cf3c  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cf3f  52                       PUSH EDX
0046cf40  50                       PUSH EAX
0046cf41  e8 6a 62 f9 ff           CALL 0x004031b0
0046cf46  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0046cf4a  83 c4 3c                 ADD ESP,0x3c
0046cf4d  85 c0                    TEST EAX,EAX
0046cf4f  75 14                    JNZ 0x0046cf65
0046cf51  46                       INC ESI
0046cf52  83 fe 10                 CMP ESI,0x10
0046cf55  7c 80                    JL 0x0046ced7
0046cf57  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046cf5b  5f                       POP EDI
0046cf5c  5e                       POP ESI
0046cf5d  5d                       POP EBP
0046cf5e  5b                       POP EBX
0046cf5f  83 c4 08                 ADD ESP,0x8
0046cf62  c2 0c 00                 RET 0xc
0046cf65  5f                       POP EDI
0046cf66  5e                       POP ESI
0046cf67  5d                       POP EBP
0046cf68  b8 01 00 00 00           MOV EAX,0x1
0046cf6d  5b                       POP EBX
0046cf6e  83 c4 08                 ADD ESP,0x8
0046cf71  c2 0c 00                 RET 0xc
