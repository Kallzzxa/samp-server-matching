; FUN_00406190 @ 0x00406190, 37 bytes
00406190  81 3a ff ff ff 00        CMP dword ptr [EDX],0xffffff
00406196  76 0a                    JBE 0x004061a2
00406198  e8 d3 ff ff ff           CALL 0x00406170
0040619d  0f b6 00                 MOVZX EAX,byte ptr [EAX]
004061a0  eb 03                    JMP 0x004061a5
004061a2  8b 04 82                 MOV EAX,dword ptr [EDX + EAX*0x4]
004061a5  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004061a9  85 c9                    TEST ECX,ECX
004061ab  74 07                    JZ 0x004061b4
004061ad  50                       PUSH EAX
004061ae  ff 15 24 22 4b 00        CALL dword ptr [0x004b2224]
004061b4  c3                       RET
