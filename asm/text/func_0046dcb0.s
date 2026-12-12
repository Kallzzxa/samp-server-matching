; FUN_0046dcb0 @ 0x0046dcb0, 94 bytes
0046dcb0  83 ec 08                 SUB ESP,0x8
0046dcb3  56                       PUSH ESI
0046dcb4  8b f1                    MOV ESI,ECX
0046dcb6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046dcb9  84 c0                    TEST AL,AL
0046dcbb  75 09                    JNZ 0x0046dcc6
0046dcbd  33 c0                    XOR EAX,EAX
0046dcbf  5e                       POP ESI
0046dcc0  83 c4 08                 ADD ESP,0x8
0046dcc3  c2 04 00                 RET 0x4
0046dcc6  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046dcca  50                       PUSH EAX
0046dccb  68 88 bb 4b 00           PUSH 0x4bbb88
0046dcd0  56                       PUSH ESI
0046dcd1  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046dcd9  e8 32 3a f9 ff           CALL 0x00401710
0046dcde  83 c4 0c                 ADD ESP,0xc
0046dce1  85 c0                    TEST EAX,EAX
0046dce3  75 1e                    JNZ 0x0046dd03
0046dce5  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0046dce9  51                       PUSH ECX
0046dcea  56                       PUSH ESI
0046dceb  e8 60 3f f9 ff           CALL 0x00401c50
0046dcf0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046dcf4  52                       PUSH EDX
0046dcf5  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046dcf9  50                       PUSH EAX
0046dcfa  56                       PUSH ESI
0046dcfb  e8 90 3f f9 ff           CALL 0x00401c90
0046dd00  83 c4 14                 ADD ESP,0x14
0046dd03  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046dd07  5e                       POP ESI
0046dd08  83 c4 08                 ADD ESP,0x8
0046dd0b  c2 04 00                 RET 0x4
