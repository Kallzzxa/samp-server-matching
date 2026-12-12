; FUN_0044d9b0 @ 0x0044d9b0, 27 bytes
0044d9b0  8a 41 10                 MOV AL,byte ptr [ECX + 0x10]
0044d9b3  84 c0                    TEST AL,AL
0044d9b5  74 13                    JZ 0x0044d9ca
0044d9b7  81 79 04 00 08 00 00     CMP dword ptr [ECX + 0x4],0x800
0044d9be  7e 0a                    JLE 0x0044d9ca
0044d9c0  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0044d9c3  50                       PUSH EAX
0044d9c4  e8 9d 1c 05 00           CALL 0x0049f666
0044d9c9  59                       POP ECX
0044d9ca  c3                       RET
