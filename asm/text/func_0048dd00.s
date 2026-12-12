; FUN_0048dd00 @ 0x0048dd00, 68 bytes
0048dd00  8b 81 90 00 00 00        MOV EAX,dword ptr [ECX + 0x90]
0048dd06  85 c0                    TEST EAX,EAX
0048dd08  75 39                    JNZ 0x0048dd43
0048dd0a  8b 81 c8 00 00 00        MOV EAX,dword ptr [ECX + 0xc8]
0048dd10  85 c0                    TEST EAX,EAX
0048dd12  74 0a                    JZ 0x0048dd1e
0048dd14  c7 81 90 00 00 00 09 00 00 00 MOV dword ptr [ECX + 0x90],0x9
0048dd1e  8b 81 2c 01 00 00        MOV EAX,dword ptr [ECX + 0x12c]
0048dd24  85 c0                    TEST EAX,EAX
0048dd26  74 0a                    JZ 0x0048dd32
0048dd28  c7 81 90 00 00 00 08 00 00 00 MOV dword ptr [ECX + 0x90],0x8
0048dd32  8b 81 90 00 00 00        MOV EAX,dword ptr [ECX + 0x90]
0048dd38  85 c0                    TEST EAX,EAX
0048dd3a  74 07                    JZ 0x0048dd43
0048dd3c  c7 41 6c 01 00 00 00     MOV dword ptr [ECX + 0x6c],0x1
0048dd43  c3                       RET
