; FUN_0042a6a0 @ 0x0042a6a0, 141 bytes
0042a6a0  53                       PUSH EBX
0042a6a1  55                       PUSH EBP
0042a6a2  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0042a6a6  56                       PUSH ESI
0042a6a7  33 f6                    XOR ESI,ESI
0042a6a9  85 c0                    TEST EAX,EAX
0042a6ab  57                       PUSH EDI
0042a6ac  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0042a6b0  8b da                    MOV EBX,EDX
0042a6b2  74 05                    JZ 0x0042a6b9
0042a6b4  be 01 00 00 00           MOV ESI,0x1
0042a6b9  f7 41 0c 00 00 02 00     TEST dword ptr [ECX + 0xc],0x20000
0042a6c0  74 03                    JZ 0x0042a6c5
0042a6c2  83 ce 02                 OR ESI,0x2
0042a6c5  85 ff                    TEST EDI,EDI
0042a6c7  75 0e                    JNZ 0x0042a6d7
0042a6c9  e8 a2 71 fe ff           CALL 0x00411870
0042a6ce  85 c0                    TEST EAX,EAX
0042a6d0  74 05                    JZ 0x0042a6d7
0042a6d2  bf d0 78 4b 00           MOV EDI,0x4b78d0
0042a6d7  f6 c7 01                 TEST BH,0x1
0042a6da  74 15                    JZ 0x0042a6f1
0042a6dc  85 ff                    TEST EDI,EDI
0042a6de  74 05                    JZ 0x0042a6e5
0042a6e0  80 3f 00                 CMP byte ptr [EDI],0x0
0042a6e3  75 0c                    JNZ 0x0042a6f1
0042a6e5  81 e3 ff fe ff ff        AND EBX,0xfffffeff
0042a6eb  81 cb 00 02 00 00        OR EBX,0x200
0042a6f1  53                       PUSH EBX
0042a6f2  56                       PUSH ESI
0042a6f3  55                       PUSH EBP
0042a6f4  51                       PUSH ECX
0042a6f5  57                       PUSH EDI
0042a6f6  e8 25 cf ff ff           CALL 0x00427620
0042a6fb  8b f0                    MOV ESI,EAX
0042a6fd  83 c4 14                 ADD ESP,0x14
0042a700  85 f6                    TEST ESI,ESI
0042a702  75 22                    JNZ 0x0042a726
0042a704  50                       PUSH EAX
0042a705  8b 45 00                 MOV EAX,dword ptr [EBP]
0042a708  33 db                    XOR EBX,EBX
0042a70a  e8 e1 a3 fe ff           CALL 0x00414af0
0042a70f  83 c4 04                 ADD ESP,0x4
0042a712  85 c0                    TEST EAX,EAX
0042a714  75 10                    JNZ 0x0042a726
0042a716  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042a71a  50                       PUSH EAX
0042a71b  8b 45 00                 MOV EAX,dword ptr [EBP]
0042a71e  e8 2d 24 fe ff           CALL 0x0040cb50
0042a723  83 c4 04                 ADD ESP,0x4
0042a726  5f                       POP EDI
0042a727  8b c6                    MOV EAX,ESI
0042a729  5e                       POP ESI
0042a72a  5d                       POP EBP
0042a72b  5b                       POP EBX
0042a72c  c3                       RET
