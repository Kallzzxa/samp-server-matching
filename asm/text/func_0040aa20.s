; FUN_0040aa20 @ 0x0040aa20, 65 bytes
0040aa20  56                       PUSH ESI
0040aa21  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040aa25  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040aa28  85 c0                    TEST EAX,EAX
0040aa2a  74 33                    JZ 0x0040aa5f
0040aa2c  a1 ec d2 4e 00           MOV EAX,[0x004ed2ec]
0040aa31  50                       PUSH EAX
0040aa32  e8 19 d4 ff ff           CALL 0x00407e50
0040aa37  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040aa3b  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0040aa3e  8b c8                    MOV ECX,EAX
0040aa40  2b ca                    SUB ECX,EDX
0040aa42  01 0d f0 d2 4e 00        ADD dword ptr [0x004ed2f0],ECX
0040aa48  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0040aa4b  e8 50 fe ff ff           CALL 0x0040a8a0
0040aa50  8b 15 ec d2 4e 00        MOV EDX,dword ptr [0x004ed2ec]
0040aa56  52                       PUSH EDX
0040aa57  e8 34 d4 ff ff           CALL 0x00407e90
0040aa5c  83 c4 08                 ADD ESP,0x8
0040aa5f  5e                       POP ESI
0040aa60  c3                       RET
