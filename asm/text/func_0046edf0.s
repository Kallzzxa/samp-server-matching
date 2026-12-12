; FUN_0046edf0 @ 0x0046edf0, 105 bytes
0046edf0  83 ec 08                 SUB ESP,0x8
0046edf3  56                       PUSH ESI
0046edf4  8b f1                    MOV ESI,ECX
0046edf6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046edf9  84 c0                    TEST AL,AL
0046edfb  75 09                    JNZ 0x0046ee06
0046edfd  33 c0                    XOR EAX,EAX
0046edff  5e                       POP ESI
0046ee00  83 c4 08                 ADD ESP,0x8
0046ee03  c2 08 00                 RET 0x8
0046ee06  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046ee0a  50                       PUSH EAX
0046ee0b  68 4c be 4b 00           PUSH 0x4bbe4c
0046ee10  56                       PUSH ESI
0046ee11  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046ee19  e8 f2 28 f9 ff           CALL 0x00401710
0046ee1e  83 c4 0c                 ADD ESP,0xc
0046ee21  85 c0                    TEST EAX,EAX
0046ee23  75 29                    JNZ 0x0046ee4e
0046ee25  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046ee29  51                       PUSH ECX
0046ee2a  56                       PUSH ESI
0046ee2b  e8 20 2e f9 ff           CALL 0x00401c50
0046ee30  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046ee34  52                       PUSH EDX
0046ee35  56                       PUSH ESI
0046ee36  e8 15 2e f9 ff           CALL 0x00401c50
0046ee3b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046ee3f  50                       PUSH EAX
0046ee40  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046ee44  51                       PUSH ECX
0046ee45  56                       PUSH ESI
0046ee46  e8 45 2e f9 ff           CALL 0x00401c90
0046ee4b  83 c4 1c                 ADD ESP,0x1c
0046ee4e  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046ee52  5e                       POP ESI
0046ee53  83 c4 08                 ADD ESP,0x8
0046ee56  c2 08 00                 RET 0x8
