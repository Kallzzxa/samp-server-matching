; FUN_0040a800 @ 0x0040a800, 97 bytes
0040a800  85 c0                    TEST EAX,EAX
0040a802  74 5c                    JZ 0x0040a860
0040a804  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0040a807  85 d2                    TEST EDX,EDX
0040a809  75 08                    JNZ 0x0040a813
0040a80b  3b 05 00 d3 4e 00        CMP EAX,dword ptr [0x004ed300]
0040a811  75 4d                    JNZ 0x0040a860
0040a813  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0040a816  85 c9                    TEST ECX,ECX
0040a818  74 03                    JZ 0x0040a81d
0040a81a  89 51 0c                 MOV dword ptr [ECX + 0xc],EDX
0040a81d  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0040a820  85 c9                    TEST ECX,ECX
0040a822  74 06                    JZ 0x0040a82a
0040a824  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
0040a827  89 51 10                 MOV dword ptr [ECX + 0x10],EDX
0040a82a  39 05 fc d2 4e 00        CMP dword ptr [0x004ed2fc],EAX
0040a830  75 09                    JNZ 0x0040a83b
0040a832  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0040a835  89 0d fc d2 4e 00        MOV dword ptr [0x004ed2fc],ECX
0040a83b  39 05 00 d3 4e 00        CMP dword ptr [0x004ed300],EAX
0040a841  75 09                    JNZ 0x0040a84c
0040a843  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
0040a846  89 15 00 d3 4e 00        MOV dword ptr [0x004ed300],EDX
0040a84c  c7 40 0c 00 00 00 00     MOV dword ptr [EAX + 0xc],0x0
0040a853  c7 40 10 00 00 00 00     MOV dword ptr [EAX + 0x10],0x0
0040a85a  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0040a85d  ff 48 10                 DEC dword ptr [EAX + 0x10]
0040a860  c3                       RET
