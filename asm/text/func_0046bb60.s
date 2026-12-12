; FUN_0046bb60 @ 0x0046bb60, 150 bytes
0046bb60  51                       PUSH ECX
0046bb61  53                       PUSH EBX
0046bb62  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0046bb66  55                       PUSH EBP
0046bb67  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0046bb6b  56                       PUSH ESI
0046bb6c  57                       PUSH EDI
0046bb6d  8b f9                    MOV EDI,ECX
0046bb6f  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046bb77  33 f6                    XOR ESI,ESI
0046bb79  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046bb80  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bb83  85 c0                    TEST EAX,EAX
0046bb85  74 5d                    JZ 0x0046bbe4
0046bb87  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046bb8b  51                       PUSH ECX
0046bb8c  68 6c bd 4b 00           PUSH 0x4bbd6c
0046bb91  50                       PUSH EAX
0046bb92  e8 79 5b f9 ff           CALL 0x00401710
0046bb97  83 c4 0c                 ADD ESP,0xc
0046bb9a  85 c0                    TEST EAX,EAX
0046bb9c  75 46                    JNZ 0x0046bbe4
0046bb9e  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bba1  53                       PUSH EBX
0046bba2  52                       PUSH EDX
0046bba3  e8 a8 60 f9 ff           CALL 0x00401c50
0046bba8  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bbab  55                       PUSH EBP
0046bbac  50                       PUSH EAX
0046bbad  e8 9e 60 f9 ff           CALL 0x00401c50
0046bbb2  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046bbb6  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bbb9  51                       PUSH ECX
0046bbba  52                       PUSH EDX
0046bbbb  e8 90 60 f9 ff           CALL 0x00401c50
0046bbc0  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0046bbc4  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046bbc7  50                       PUSH EAX
0046bbc8  51                       PUSH ECX
0046bbc9  e8 82 60 f9 ff           CALL 0x00401c50
0046bbce  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0046bbd2  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046bbd5  52                       PUSH EDX
0046bbd6  8d 44 24 34              LEA EAX,[ESP + 0x34]
0046bbda  50                       PUSH EAX
0046bbdb  51                       PUSH ECX
0046bbdc  e8 af 60 f9 ff           CALL 0x00401c90
0046bbe1  83 c4 2c                 ADD ESP,0x2c
0046bbe4  46                       INC ESI
0046bbe5  83 fe 10                 CMP ESI,0x10
0046bbe8  7c 96                    JL 0x0046bb80
0046bbea  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046bbee  5f                       POP EDI
0046bbef  5e                       POP ESI
0046bbf0  5d                       POP EBP
0046bbf1  5b                       POP EBX
0046bbf2  59                       POP ECX
0046bbf3  c2 10 00                 RET 0x10
