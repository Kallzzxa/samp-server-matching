; FUN_00455e90 @ 0x00455e90, 36 bytes
00455e90  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00455e94  83 ec 08                 SUB ESP,0x8
00455e97  8b c4                    MOV EAX,ESP
00455e99  89 10                    MOV dword ptr [EAX],EDX
00455e9b  66 8b 54 24 10           MOV DX,word ptr [ESP + 0x10]
00455ea0  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00455ea4  e8 a7 db ff ff           CALL 0x00453a50
00455ea9  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00455ead  2b c8                    SUB ECX,EAX
00455eaf  8b c1                    MOV EAX,ECX
00455eb1  c2 0c 00                 RET 0xc
