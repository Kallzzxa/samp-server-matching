; FUN_00464970 @ 0x00464970, 92 bytes
00464970  33 c0                    XOR EAX,EAX
00464972  56                       PUSH ESI
00464973  0f b7 d0                 MOVZX EDX,AX
00464976  8b b4 91 00 40 00 00     MOV ESI,dword ptr [ECX + EDX*0x4 + 0x4000]
0046497d  85 f6                    TEST ESI,ESI
0046497f  74 07                    JZ 0x00464988
00464981  40                       INC EAX
00464982  66 3d 00 04              CMP AX,0x400
00464986  72 eb                    JC 0x00464973
00464988  66 3d 00 04              CMP AX,0x400
0046498c  75 08                    JNZ 0x00464996
0046498e  66 0d ff ff              OR AX,0xffff
00464992  5e                       POP ESI
00464993  c2 10 00                 RET 0x10
00464996  0f b7 f0                 MOVZX ESI,AX
00464999  57                       PUSH EDI
0046499a  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0046499e  8b d6                    MOV EDX,ESI
004649a0  c1 e2 04                 SHL EDX,0x4
004649a3  03 d1                    ADD EDX,ECX
004649a5  89 3a                    MOV dword ptr [EDX],EDI
004649a7  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004649ab  89 7a 04                 MOV dword ptr [EDX + 0x4],EDI
004649ae  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004649b2  89 7a 08                 MOV dword ptr [EDX + 0x8],EDI
004649b5  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004649b9  89 7a 0c                 MOV dword ptr [EDX + 0xc],EDI
004649bc  5f                       POP EDI
004649bd  c7 84 b1 00 40 00 00 01 00 00 00 MOV dword ptr [ECX + ESI*0x4 + 0x4000],0x1
004649c8  5e                       POP ESI
004649c9  c2 10 00                 RET 0x10
