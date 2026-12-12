; FUN_0049db00 @ 0x0049db00, 174 bytes
0049db00  53                       PUSH EBX
0049db01  8b d9                    MOV EBX,ECX
0049db03  56                       PUSH ESI
0049db04  8b b3 c1 00 00 00        MOV ESI,dword ptr [EBX + 0xc1]
0049db0a  83 fe 10                 CMP ESI,0x10
0049db0d  0f 8d 96 00 00 00        JGE 0x0049dba9
0049db13  8b 84 b3 35 0e 00 00     MOV EAX,dword ptr [EBX + ESI*0x4 + 0xe35]
0049db1a  85 c0                    TEST EAX,EAX
0049db1c  74 09                    JZ 0x0049db27
0049db1e  50                       PUSH EAX
0049db1f  e8 42 1b 00 00           CALL 0x0049f666
0049db24  83 c4 04                 ADD ESP,0x4
0049db27  c7 84 b3 35 0e 00 00 00 00 00 00 MOV dword ptr [EBX + ESI*0x4 + 0xe35],0x0
0049db32  69 f6 d7 00 00 00        IMUL ESI,ESI,0xd7
0049db38  03 f3                    ADD ESI,EBX
0049db3a  57                       PUSH EDI
0049db3b  8d 96 c5 00 00 00        LEA EDX,[ESI + 0xc5]
0049db41  33 c0                    XOR EAX,EAX
0049db43  8b fa                    MOV EDI,EDX
0049db45  b9 35 00 00 00           MOV ECX,0x35
0049db4a  f3 ab                    STOSD.REP ES:EDI
0049db4c  66 8b 4c 24 14           MOV CX,word ptr [ESP + 0x14]
0049db51  66 ab                    STOSW ES:EDI
0049db53  aa                       STOSB ES:EDI
0049db54  8a 44 24 10              MOV AL,byte ptr [ESP + 0x10]
0049db58  88 86 c6 00 00 00        MOV byte ptr [ESI + 0xc6],AL
0049db5e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0049db62  6a 40                    PUSH 0x40
0049db64  66 89 8e c7 00 00 00     MOV word ptr [ESI + 0xc7],CX
0049db6b  c6 02 01                 MOV byte ptr [EDX],0x1
0049db6e  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0049db72  50                       PUSH EAX
0049db73  8d 8e cd 00 00 00        LEA ECX,[ESI + 0xcd]
0049db79  51                       PUSH ECX
0049db7a  89 96 c9 00 00 00        MOV dword ptr [ESI + 0xc9],EDX
0049db80  e8 eb 3d 00 00           CALL 0x004a1970
0049db85  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0049db89  6a 40                    PUSH 0x40
0049db8b  52                       PUSH EDX
0049db8c  81 c6 0e 01 00 00        ADD ESI,0x10e
0049db92  56                       PUSH ESI
0049db93  e8 d8 3d 00 00           CALL 0x004a1970
0049db98  8b 83 c1 00 00 00        MOV EAX,dword ptr [EBX + 0xc1]
0049db9e  83 c4 18                 ADD ESP,0x18
0049dba1  40                       INC EAX
0049dba2  89 83 c1 00 00 00        MOV dword ptr [EBX + 0xc1],EAX
0049dba8  5f                       POP EDI
0049dba9  5e                       POP ESI
0049dbaa  5b                       POP EBX
0049dbab  c2 14 00                 RET 0x14
