; FUN_0046e120 @ 0x0046e120, 150 bytes
0046e120  51                       PUSH ECX
0046e121  56                       PUSH ESI
0046e122  8b f1                    MOV ESI,ECX
0046e124  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e127  84 c0                    TEST AL,AL
0046e129  75 07                    JNZ 0x0046e132
0046e12b  33 c0                    XOR EAX,EAX
0046e12d  5e                       POP ESI
0046e12e  59                       POP ECX
0046e12f  c2 0c 00                 RET 0xc
0046e132  57                       PUSH EDI
0046e133  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0046e137  66 81 ff e8 03           CMP DI,0x3e8
0046e13c  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
0046e144  73 17                    JNC 0x0046e15d
0046e146  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046e14c  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0046e14f  0f b7 c7                 MOVZX EAX,DI
0046e152  8b 8c 82 e4 4d 02 00     MOV ECX,dword ptr [EDX + EAX*0x4 + 0x24de4]
0046e159  85 c9                    TEST ECX,ECX
0046e15b  75 08                    JNZ 0x0046e165
0046e15d  5f                       POP EDI
0046e15e  33 c0                    XOR EAX,EAX
0046e160  5e                       POP ESI
0046e161  59                       POP ECX
0046e162  c2 0c 00                 RET 0xc
0046e165  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046e169  50                       PUSH EAX
0046e16a  68 1c bc 4b 00           PUSH 0x4bbc1c
0046e16f  56                       PUSH ESI
0046e170  e8 9b 35 f9 ff           CALL 0x00401710
0046e175  83 c4 0c                 ADD ESP,0xc
0046e178  85 c0                    TEST EAX,EAX
0046e17a  75 30                    JNZ 0x0046e1ac
0046e17c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046e180  51                       PUSH ECX
0046e181  56                       PUSH ESI
0046e182  e8 c9 3a f9 ff           CALL 0x00401c50
0046e187  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046e18b  52                       PUSH EDX
0046e18c  56                       PUSH ESI
0046e18d  e8 be 3a f9 ff           CALL 0x00401c50
0046e192  57                       PUSH EDI
0046e193  56                       PUSH ESI
0046e194  e8 b7 3a f9 ff           CALL 0x00401c50
0046e199  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0046e19d  50                       PUSH EAX
0046e19e  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046e1a2  51                       PUSH ECX
0046e1a3  56                       PUSH ESI
0046e1a4  e8 e7 3a f9 ff           CALL 0x00401c90
0046e1a9  83 c4 24                 ADD ESP,0x24
0046e1ac  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046e1b0  5f                       POP EDI
0046e1b1  5e                       POP ESI
0046e1b2  59                       POP ECX
0046e1b3  c2 0c 00                 RET 0xc
