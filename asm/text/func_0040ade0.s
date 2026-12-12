; FUN_0040ade0 @ 0x0040ade0, 71 bytes
0040ade0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040ade4  56                       PUSH ESI
0040ade5  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040ade9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0040adf0  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0040adf3  85 c9                    TEST ECX,ECX
0040adf5  74 18                    JZ 0x0040ae0f
0040adf7  8d 54 24 08              LEA EDX,[ESP + 0x8]
0040adfb  52                       PUSH EDX
0040adfc  50                       PUSH EAX
0040adfd  51                       PUSH ECX
0040adfe  e8 dd ff ff ff           CALL 0x0040ade0
0040ae03  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040ae07  83 c4 0c                 ADD ESP,0xc
0040ae0a  89 70 08                 MOV dword ptr [EAX + 0x8],ESI
0040ae0d  eb 02                    JMP 0x0040ae11
0040ae0f  89 30                    MOV dword ptr [EAX],ESI
0040ae11  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0040ae14  85 c9                    TEST ECX,ECX
0040ae16  8d 46 08                 LEA EAX,[ESI + 0x8]
0040ae19  74 04                    JZ 0x0040ae1f
0040ae1b  8b f1                    MOV ESI,ECX
0040ae1d  eb d1                    JMP 0x0040adf0
0040ae1f  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040ae23  89 31                    MOV dword ptr [ECX],ESI
0040ae25  5e                       POP ESI
0040ae26  c3                       RET
