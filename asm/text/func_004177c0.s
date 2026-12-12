; FUN_004177c0 @ 0x004177c0, 45 bytes
004177c0  8b 00                    MOV EAX,dword ptr [EAX]
004177c2  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
004177c5  84 c9                    TEST CL,CL
004177c7  75 23                    JNZ 0x004177ec
004177c9  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004177cd  80 39 62                 CMP byte ptr [ECX],0x62
004177d0  75 1a                    JNZ 0x004177ec
004177d2  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
004177d5  8a 54 24 08              MOV DL,byte ptr [ESP + 0x8]
004177d9  51                       PUSH ECX
004177da  50                       PUSH EAX
004177db  88 16                    MOV byte ptr [ESI],DL
004177dd  e8 ee e0 ff ff           CALL 0x004158d0
004177e2  83 c4 08                 ADD ESP,0x8
004177e5  c7 46 0c 00 00 00 00     MOV dword ptr [ESI + 0xc],0x0
004177ec  c3                       RET
