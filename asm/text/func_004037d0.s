; FUN_004037d0 @ 0x004037d0, 106 bytes
004037d0  83 ec 18                 SUB ESP,0x18
004037d3  53                       PUSH EBX
004037d4  56                       PUSH ESI
004037d5  6a f5                    PUSH -0xb
004037d7  ff 15 08 20 4b 00        CALL dword ptr [0x004b2008]
004037dd  8b f0                    MOV ESI,EAX
004037df  8d 44 24 08              LEA EAX,[ESP + 0x8]
004037e3  50                       PUSH EAX
004037e4  56                       PUSH ESI
004037e5  ff 15 18 20 4b 00        CALL dword ptr [0x004b2018]
004037eb  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
004037ef  85 db                    TEST EBX,EBX
004037f1  7e 41                    JLE 0x00403834
004037f3  0f bf 4c 24 08           MOVSX ECX,word ptr [ESP + 0x8]
004037f8  3b d9                    CMP EBX,ECX
004037fa  7f 38                    JG 0x00403834
004037fc  57                       PUSH EDI
004037fd  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00403801  85 ff                    TEST EDI,EDI
00403803  7e 2e                    JLE 0x00403833
00403805  0f bf 54 24 0e           MOVSX EDX,word ptr [ESP + 0xe]
0040380a  3b fa                    CMP EDI,EDX
0040380c  7f 25                    JG 0x00403833
0040380e  68 38 be 4e 00           PUSH 0x4ebe38
00403813  e8 1c bb 09 00           CALL 0x0049f334
00403818  83 c4 04                 ADD ESP,0x4
0040381b  4b                       DEC EBX
0040381c  4f                       DEC EDI
0040381d  66 89 5c 24 28           MOV word ptr [ESP + 0x28],BX
00403822  66 89 7c 24 2a           MOV word ptr [ESP + 0x2a],DI
00403827  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0040382b  50                       PUSH EAX
0040382c  56                       PUSH ESI
0040382d  ff 15 0c 20 4b 00        CALL dword ptr [0x004b200c]
00403833  5f                       POP EDI
00403834  5e                       POP ESI
00403835  5b                       POP EBX
00403836  83 c4 18                 ADD ESP,0x18
00403839  c3                       RET
