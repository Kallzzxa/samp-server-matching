; FUN_0046eab0 @ 0x0046eab0, 162 bytes
0046eab0  83 ec 10                 SUB ESP,0x10
0046eab3  56                       PUSH ESI
0046eab4  8b f1                    MOV ESI,ECX
0046eab6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046eab9  84 c0                    TEST AL,AL
0046eabb  75 09                    JNZ 0x0046eac6
0046eabd  33 c0                    XOR EAX,EAX
0046eabf  5e                       POP ESI
0046eac0  83 c4 10                 ADD ESP,0x10
0046eac3  c2 0c 00                 RET 0xc
0046eac6  8d 44 24 04              LEA EAX,[ESP + 0x4]
0046eaca  50                       PUSH EAX
0046eacb  68 c8 bd 4b 00           PUSH 0x4bbdc8
0046ead0  56                       PUSH ESI
0046ead1  e8 3a 2c f9 ff           CALL 0x00401710
0046ead6  83 c4 0c                 ADD ESP,0xc
0046ead9  85 c0                    TEST EAX,EAX
0046eadb  75 69                    JNZ 0x0046eb46
0046eadd  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046eae1  51                       PUSH ECX
0046eae2  56                       PUSH ESI
0046eae3  e8 68 31 f9 ff           CALL 0x00401c50
0046eae8  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0046eaec  6a 00                    PUSH 0x0
0046eaee  6a 00                    PUSH 0x0
0046eaf0  52                       PUSH EDX
0046eaf1  8d 44 24 34              LEA EAX,[ESP + 0x34]
0046eaf5  50                       PUSH EAX
0046eaf6  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046eafa  51                       PUSH ECX
0046eafb  56                       PUSH ESI
0046eafc  e8 0f 4b f9 ff           CALL 0x00403610
0046eb01  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0046eb05  6a 00                    PUSH 0x0
0046eb07  6a 00                    PUSH 0x0
0046eb09  52                       PUSH EDX
0046eb0a  8d 44 24 4c              LEA EAX,[ESP + 0x4c]
0046eb0e  50                       PUSH EAX
0046eb0f  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
0046eb13  51                       PUSH ECX
0046eb14  56                       PUSH ESI
0046eb15  e8 f6 4a f9 ff           CALL 0x00403610
0046eb1a  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0046eb1e  52                       PUSH EDX
0046eb1f  8d 44 24 4c              LEA EAX,[ESP + 0x4c]
0046eb23  50                       PUSH EAX
0046eb24  56                       PUSH ESI
0046eb25  e8 66 31 f9 ff           CALL 0x00401c90
0046eb2a  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0046eb2e  83 c4 44                 ADD ESP,0x44
0046eb31  51                       PUSH ECX
0046eb32  56                       PUSH ESI
0046eb33  e8 78 46 f9 ff           CALL 0x004031b0
0046eb38  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0046eb3c  52                       PUSH EDX
0046eb3d  56                       PUSH ESI
0046eb3e  e8 6d 46 f9 ff           CALL 0x004031b0
0046eb43  83 c4 10                 ADD ESP,0x10
0046eb46  b8 01 00 00 00           MOV EAX,0x1
0046eb4b  5e                       POP ESI
0046eb4c  83 c4 10                 ADD ESP,0x10
0046eb4f  c2 0c 00                 RET 0xc
