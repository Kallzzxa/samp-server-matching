; FUN_00417970 @ 0x00417970, 32 bytes
00417970  56                       PUSH ESI
00417971  8b f0                    MOV ESI,EAX
00417973  83 3e 00                 CMP dword ptr [ESI],0x0
00417976  57                       PUSH EDI
00417977  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0041797a  7c 0e                    JL 0x0041798a
0041797c  8d 64 24 00              LEA ESP,[ESP]
00417980  e8 8b ff ff ff           CALL 0x00417910
00417985  83 3e 00                 CMP dword ptr [ESI],0x0
00417988  7d f6                    JGE 0x00417980
0041798a  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
0041798d  5f                       POP EDI
0041798e  5e                       POP ESI
0041798f  c3                       RET
