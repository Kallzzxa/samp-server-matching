; __abnormal_termination @ 0x004a17f2, 35 bytes
004a17f2  33 c0                    XOR EAX,EAX
004a17f4  64 8b 0d 00 00 00 00     MOV ECX,dword ptr FS:[0x0]
004a17fb  81 79 04 68 17 4a 00     CMP dword ptr [ECX + 0x4],0x4a1768
004a1802  75 10                    JNZ 0x004a1814
004a1804  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
004a1807  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
004a180a  39 51 08                 CMP dword ptr [ECX + 0x8],EDX
004a180d  75 05                    JNZ 0x004a1814
004a180f  b8 01 00 00 00           MOV EAX,0x1
004a1814  c3                       RET
