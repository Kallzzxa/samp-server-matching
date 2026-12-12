; FUN_00406170 @ 0x00406170, 18 bytes
00406170  8b c8                    MOV ECX,EAX
00406172  c1 e9 02                 SHR ECX,0x2
00406175  83 e0 03                 AND EAX,0x3
00406178  c1 e1 02                 SHL ECX,0x2
0040617b  2b c8                    SUB ECX,EAX
0040617d  8d 44 11 03              LEA EAX,[ECX + EDX*0x1 + 0x3]
00406181  c3                       RET
