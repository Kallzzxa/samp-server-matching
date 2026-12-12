; FUN_0046ea30 @ 0x0046ea30, 116 bytes
0046ea30  83 ec 08                 SUB ESP,0x8
0046ea33  56                       PUSH ESI
0046ea34  8b f1                    MOV ESI,ECX
0046ea36  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046ea39  84 c0                    TEST AL,AL
0046ea3b  75 09                    JNZ 0x0046ea46
0046ea3d  33 c0                    XOR EAX,EAX
0046ea3f  5e                       POP ESI
0046ea40  83 c4 08                 ADD ESP,0x8
0046ea43  c2 0c 00                 RET 0xc
0046ea46  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046ea4a  50                       PUSH EAX
0046ea4b  68 b8 bd 4b 00           PUSH 0x4bbdb8
0046ea50  56                       PUSH ESI
0046ea51  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046ea59  e8 b2 2c f9 ff           CALL 0x00401710
0046ea5e  83 c4 0c                 ADD ESP,0xc
0046ea61  85 c0                    TEST EAX,EAX
0046ea63  75 34                    JNZ 0x0046ea99
0046ea65  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046ea69  51                       PUSH ECX
0046ea6a  56                       PUSH ESI
0046ea6b  e8 e0 31 f9 ff           CALL 0x00401c50
0046ea70  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046ea74  52                       PUSH EDX
0046ea75  56                       PUSH ESI
0046ea76  e8 d5 31 f9 ff           CALL 0x00401c50
0046ea7b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046ea7f  50                       PUSH EAX
0046ea80  56                       PUSH ESI
0046ea81  e8 ca 31 f9 ff           CALL 0x00401c50
0046ea86  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046ea8a  51                       PUSH ECX
0046ea8b  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046ea8f  52                       PUSH EDX
0046ea90  56                       PUSH ESI
0046ea91  e8 fa 31 f9 ff           CALL 0x00401c90
0046ea96  83 c4 24                 ADD ESP,0x24
0046ea99  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046ea9d  5e                       POP ESI
0046ea9e  83 c4 08                 ADD ESP,0x8
0046eaa1  c2 0c 00                 RET 0xc
