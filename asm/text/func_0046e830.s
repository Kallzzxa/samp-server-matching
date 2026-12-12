; FUN_0046e830 @ 0x0046e830, 127 bytes
0046e830  83 ec 08                 SUB ESP,0x8
0046e833  56                       PUSH ESI
0046e834  8b f1                    MOV ESI,ECX
0046e836  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e839  84 c0                    TEST AL,AL
0046e83b  75 09                    JNZ 0x0046e846
0046e83d  33 c0                    XOR EAX,EAX
0046e83f  5e                       POP ESI
0046e840  83 c4 08                 ADD ESP,0x8
0046e843  c2 10 00                 RET 0x10
0046e846  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e84a  50                       PUSH EAX
0046e84b  68 6c bd 4b 00           PUSH 0x4bbd6c
0046e850  56                       PUSH ESI
0046e851  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046e859  e8 b2 2e f9 ff           CALL 0x00401710
0046e85e  83 c4 0c                 ADD ESP,0xc
0046e861  85 c0                    TEST EAX,EAX
0046e863  75 3f                    JNZ 0x0046e8a4
0046e865  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0046e869  51                       PUSH ECX
0046e86a  56                       PUSH ESI
0046e86b  e8 e0 33 f9 ff           CALL 0x00401c50
0046e870  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0046e874  52                       PUSH EDX
0046e875  56                       PUSH ESI
0046e876  e8 d5 33 f9 ff           CALL 0x00401c50
0046e87b  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0046e87f  50                       PUSH EAX
0046e880  56                       PUSH ESI
0046e881  e8 ca 33 f9 ff           CALL 0x00401c50
0046e886  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046e88a  51                       PUSH ECX
0046e88b  56                       PUSH ESI
0046e88c  e8 bf 33 f9 ff           CALL 0x00401c50
0046e891  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0046e895  52                       PUSH EDX
0046e896  8d 44 24 28              LEA EAX,[ESP + 0x28]
0046e89a  50                       PUSH EAX
0046e89b  56                       PUSH ESI
0046e89c  e8 ef 33 f9 ff           CALL 0x00401c90
0046e8a1  83 c4 2c                 ADD ESP,0x2c
0046e8a4  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e8a8  5e                       POP ESI
0046e8a9  83 c4 08                 ADD ESP,0x8
0046e8ac  c2 10 00                 RET 0x10
