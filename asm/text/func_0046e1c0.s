; FUN_0046e1c0 @ 0x0046e1c0, 139 bytes
0046e1c0  51                       PUSH ECX
0046e1c1  56                       PUSH ESI
0046e1c2  8b f1                    MOV ESI,ECX
0046e1c4  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e1c7  84 c0                    TEST AL,AL
0046e1c9  75 07                    JNZ 0x0046e1d2
0046e1cb  33 c0                    XOR EAX,EAX
0046e1cd  5e                       POP ESI
0046e1ce  59                       POP ECX
0046e1cf  c2 08 00                 RET 0x8
0046e1d2  57                       PUSH EDI
0046e1d3  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0046e1d7  66 81 ff e8 03           CMP DI,0x3e8
0046e1dc  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
0046e1e4  73 17                    JNC 0x0046e1fd
0046e1e6  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046e1ec  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0046e1ef  0f b7 c7                 MOVZX EAX,DI
0046e1f2  8b 8c 82 e4 4d 02 00     MOV ECX,dword ptr [EDX + EAX*0x4 + 0x24de4]
0046e1f9  85 c9                    TEST ECX,ECX
0046e1fb  75 08                    JNZ 0x0046e205
0046e1fd  5f                       POP EDI
0046e1fe  33 c0                    XOR EAX,EAX
0046e200  5e                       POP ESI
0046e201  59                       POP ECX
0046e202  c2 08 00                 RET 0x8
0046e205  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046e209  50                       PUSH EAX
0046e20a  68 34 bc 4b 00           PUSH 0x4bbc34
0046e20f  56                       PUSH ESI
0046e210  e8 fb 34 f9 ff           CALL 0x00401710
0046e215  83 c4 0c                 ADD ESP,0xc
0046e218  85 c0                    TEST EAX,EAX
0046e21a  75 25                    JNZ 0x0046e241
0046e21c  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046e220  51                       PUSH ECX
0046e221  56                       PUSH ESI
0046e222  e8 29 3a f9 ff           CALL 0x00401c50
0046e227  57                       PUSH EDI
0046e228  56                       PUSH ESI
0046e229  e8 22 3a f9 ff           CALL 0x00401c50
0046e22e  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0046e232  52                       PUSH EDX
0046e233  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0046e237  50                       PUSH EAX
0046e238  56                       PUSH ESI
0046e239  e8 52 3a f9 ff           CALL 0x00401c90
0046e23e  83 c4 1c                 ADD ESP,0x1c
0046e241  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046e245  5f                       POP EDI
0046e246  5e                       POP ESI
0046e247  59                       POP ECX
0046e248  c2 08 00                 RET 0x8
