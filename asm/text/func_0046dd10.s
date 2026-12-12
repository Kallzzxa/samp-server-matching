; FUN_0046dd10 @ 0x0046dd10, 116 bytes
0046dd10  83 ec 08                 SUB ESP,0x8
0046dd13  56                       PUSH ESI
0046dd14  8b f1                    MOV ESI,ECX
0046dd16  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046dd19  84 c0                    TEST AL,AL
0046dd1b  75 09                    JNZ 0x0046dd26
0046dd1d  33 c0                    XOR EAX,EAX
0046dd1f  5e                       POP ESI
0046dd20  83 c4 08                 ADD ESP,0x8
0046dd23  c2 0c 00                 RET 0xc
0046dd26  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046dd2a  50                       PUSH EAX
0046dd2b  68 98 bb 4b 00           PUSH 0x4bbb98
0046dd30  56                       PUSH ESI
0046dd31  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046dd39  e8 d2 39 f9 ff           CALL 0x00401710
0046dd3e  83 c4 0c                 ADD ESP,0xc
0046dd41  85 c0                    TEST EAX,EAX
0046dd43  75 34                    JNZ 0x0046dd79
0046dd45  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046dd49  51                       PUSH ECX
0046dd4a  56                       PUSH ESI
0046dd4b  e8 00 3f f9 ff           CALL 0x00401c50
0046dd50  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046dd54  52                       PUSH EDX
0046dd55  56                       PUSH ESI
0046dd56  e8 f5 3e f9 ff           CALL 0x00401c50
0046dd5b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046dd5f  50                       PUSH EAX
0046dd60  56                       PUSH ESI
0046dd61  e8 ea 3e f9 ff           CALL 0x00401c50
0046dd66  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046dd6a  51                       PUSH ECX
0046dd6b  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046dd6f  52                       PUSH EDX
0046dd70  56                       PUSH ESI
0046dd71  e8 1a 3f f9 ff           CALL 0x00401c90
0046dd76  83 c4 24                 ADD ESP,0x24
0046dd79  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046dd7d  5e                       POP ESI
0046dd7e  83 c4 08                 ADD ESP,0x8
0046dd81  c2 0c 00                 RET 0xc
