; FUN_0045b9a0 @ 0x0045b9a0, 17 bytes
0045b9a0  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0045b9a3  85 c0                    TEST EAX,EAX
0045b9a5  76 09                    JBE 0x0045b9b0
0045b9a7  8b 01                    MOV EAX,dword ptr [ECX]
0045b9a9  50                       PUSH EAX
0045b9aa  e8 b9 59 04 00           CALL 0x004a1368
0045b9af  59                       POP ECX
0045b9b0  c3                       RET
