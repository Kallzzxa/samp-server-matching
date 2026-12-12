; FUN_0046e930 @ 0x0046e930, 116 bytes
0046e930  83 ec 08                 SUB ESP,0x8
0046e933  56                       PUSH ESI
0046e934  8b f1                    MOV ESI,ECX
0046e936  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e939  84 c0                    TEST AL,AL
0046e93b  75 09                    JNZ 0x0046e946
0046e93d  33 c0                    XOR EAX,EAX
0046e93f  5e                       POP ESI
0046e940  83 c4 08                 ADD ESP,0x8
0046e943  c2 0c 00                 RET 0xc
0046e946  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e94a  50                       PUSH EAX
0046e94b  68 90 bd 4b 00           PUSH 0x4bbd90
0046e950  56                       PUSH ESI
0046e951  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046e959  e8 b2 2d f9 ff           CALL 0x00401710
0046e95e  83 c4 0c                 ADD ESP,0xc
0046e961  85 c0                    TEST EAX,EAX
0046e963  75 34                    JNZ 0x0046e999
0046e965  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046e969  51                       PUSH ECX
0046e96a  56                       PUSH ESI
0046e96b  e8 e0 32 f9 ff           CALL 0x00401c50
0046e970  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046e974  52                       PUSH EDX
0046e975  56                       PUSH ESI
0046e976  e8 d5 32 f9 ff           CALL 0x00401c50
0046e97b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046e97f  50                       PUSH EAX
0046e980  56                       PUSH ESI
0046e981  e8 ca 32 f9 ff           CALL 0x00401c50
0046e986  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046e98a  51                       PUSH ECX
0046e98b  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046e98f  52                       PUSH EDX
0046e990  56                       PUSH ESI
0046e991  e8 fa 32 f9 ff           CALL 0x00401c90
0046e996  83 c4 24                 ADD ESP,0x24
0046e999  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e99d  5e                       POP ESI
0046e99e  83 c4 08                 ADD ESP,0x8
0046e9a1  c2 0c 00                 RET 0xc
