; FUN_0045bc40 @ 0x0045bc40, 17 bytes
0045bc40  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0045bc43  85 c0                    TEST EAX,EAX
0045bc45  76 09                    JBE 0x0045bc50
0045bc47  8b 01                    MOV EAX,dword ptr [ECX]
0045bc49  50                       PUSH EAX
0045bc4a  e8 19 57 04 00           CALL 0x004a1368
0045bc4f  59                       POP ECX
0045bc50  c3                       RET
