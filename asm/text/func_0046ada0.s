; FUN_0046ada0 @ 0x0046ada0, 102 bytes
0046ada0  51                       PUSH ECX
0046ada1  53                       PUSH EBX
0046ada2  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046ada6  56                       PUSH ESI
0046ada7  57                       PUSH EDI
0046ada8  8b f9                    MOV EDI,ECX
0046adaa  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0046adb2  33 f6                    XOR ESI,ESI
0046adb4  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046adb7  85 c0                    TEST EAX,EAX
0046adb9  74 31                    JZ 0x0046adec
0046adbb  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046adbf  51                       PUSH ECX
0046adc0  53                       PUSH EBX
0046adc1  50                       PUSH EAX
0046adc2  e8 49 69 f9 ff           CALL 0x00401710
0046adc7  83 c4 0c                 ADD ESP,0xc
0046adca  85 c0                    TEST EAX,EAX
0046adcc  75 1e                    JNZ 0x0046adec
0046adce  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0046add2  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046add5  52                       PUSH EDX
0046add6  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046adda  50                       PUSH EAX
0046addb  51                       PUSH ECX
0046addc  e8 af 6e f9 ff           CALL 0x00401c90
0046ade1  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046ade5  83 c4 0c                 ADD ESP,0xc
0046ade8  85 c0                    TEST EAX,EAX
0046adea  74 11                    JZ 0x0046adfd
0046adec  46                       INC ESI
0046aded  83 fe 10                 CMP ESI,0x10
0046adf0  7c c2                    JL 0x0046adb4
0046adf2  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046adf6  5f                       POP EDI
0046adf7  5e                       POP ESI
0046adf8  5b                       POP EBX
0046adf9  59                       POP ECX
0046adfa  c2 04 00                 RET 0x4
0046adfd  5f                       POP EDI
0046adfe  5e                       POP ESI
0046adff  33 c0                    XOR EAX,EAX
0046ae01  5b                       POP EBX
0046ae02  59                       POP ECX
0046ae03  c2 04 00                 RET 0x4
