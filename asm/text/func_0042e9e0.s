; FUN_0042e9e0 @ 0x0042e9e0, 44 bytes
0042e9e0  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0042e9e4  f6 42 24 01              TEST byte ptr [EDX + 0x24],0x1
0042e9e8  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0042e9ec  89 42 34                 MOV dword ptr [EDX + 0x34],EAX
0042e9ef  74 1a                    JZ 0x0042ea0b
0042e9f1  53                       PUSH EBX
0042e9f2  6a 01                    PUSH 0x1
0042e9f4  6a ff                    PUSH -0x1
0042e9f6  e8 45 2b fe ff           CALL 0x00411540
0042e9fb  8b c8                    MOV ECX,EAX
0042e9fd  8d 5a 08                 LEA EBX,[EDX + 0x8]
0042ea00  33 c0                    XOR EAX,EAX
0042ea02  e8 59 fa ff ff           CALL 0x0042e460
0042ea07  83 c4 08                 ADD ESP,0x8
0042ea0a  5b                       POP EBX
0042ea0b  c3                       RET
