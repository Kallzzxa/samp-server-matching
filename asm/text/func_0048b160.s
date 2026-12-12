; FUN_0048b160 @ 0x0048b160, 32 bytes
0048b160  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
0048b163  8b 10                    MOV EDX,dword ptr [EAX]
0048b165  41                       INC ECX
0048b166  42                       INC EDX
0048b167  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
0048b16a  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0048b16d  89 10                    MOV dword ptr [EAX],EDX
0048b16f  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0048b172  41                       INC ECX
0048b173  3b ca                    CMP ECX,EDX
0048b175  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0048b178  75 05                    JNZ 0x0048b17f
0048b17a  e9 f1 fb ff ff           JMP 0x0048ad70
0048b17f  c3                       RET
