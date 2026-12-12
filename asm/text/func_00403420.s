; FUN_00403420 @ 0x00403420, 289 bytes
00403420  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00403424  56                       PUSH ESI
00403425  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00403429  85 f6                    TEST ESI,ESI
0040342b  74 02                    JZ 0x0040342f
0040342d  89 06                    MOV dword ptr [ESI],EAX
0040342f  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00403433  81 f9 80 00 00 00        CMP ECX,0x80
00403439  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040343d  7d 0e                    JGE 0x0040344d
0040343f  83 fa 01                 CMP EDX,0x1
00403442  0f 8c 99 00 00 00        JL 0x004034e1
00403448  e9 e7 00 00 00           JMP 0x00403534
0040344d  81 f9 00 08 00 00        CMP ECX,0x800
00403453  7d 19                    JGE 0x0040346e
00403455  83 fa 02                 CMP EDX,0x2
00403458  0f 8c 83 00 00 00        JL 0x004034e1
0040345e  8b d1                    MOV EDX,ECX
00403460  c1 fa 06                 SAR EDX,0x6
00403463  80 e2 1f                 AND DL,0x1f
00403466  80 ca c0                 OR DL,0xc0
00403469  e9 bd 00 00 00           JMP 0x0040352b
0040346e  81 f9 00 00 01 00        CMP ECX,0x10000
00403474  7d 32                    JGE 0x004034a8
00403476  83 fa 03                 CMP EDX,0x3
00403479  7c 66                    JL 0x004034e1
0040347b  81 f9 00 d8 00 00        CMP ECX,0xd800
00403481  7c 08                    JL 0x0040348b
00403483  81 f9 ff df 00 00        CMP ECX,0xdfff
00403489  7e 56                    JLE 0x004034e1
0040348b  81 f9 fe ff 00 00        CMP ECX,0xfffe
00403491  74 4e                    JZ 0x004034e1
00403493  81 f9 ff ff 00 00        CMP ECX,0xffff
00403499  74 46                    JZ 0x004034e1
0040349b  8b d1                    MOV EDX,ECX
0040349d  c1 fa 0c                 SAR EDX,0xc
004034a0  80 e2 0f                 AND DL,0xf
004034a3  80 ca e0                 OR DL,0xe0
004034a6  eb 75                    JMP 0x0040351d
004034a8  81 f9 00 00 20 00        CMP ECX,0x200000
004034ae  7d 12                    JGE 0x004034c2
004034b0  83 fa 04                 CMP EDX,0x4
004034b3  7c 2c                    JL 0x004034e1
004034b5  8b d1                    MOV EDX,ECX
004034b7  c1 fa 12                 SAR EDX,0x12
004034ba  80 e2 07                 AND DL,0x7
004034bd  80 ca f0                 OR DL,0xf0
004034c0  eb 4d                    JMP 0x0040350f
004034c2  81 f9 00 00 00 04        CMP ECX,0x4000000
004034c8  7d 12                    JGE 0x004034dc
004034ca  83 fa 05                 CMP EDX,0x5
004034cd  7c 12                    JL 0x004034e1
004034cf  8b d1                    MOV EDX,ECX
004034d1  c1 fa 18                 SAR EDX,0x18
004034d4  80 e2 03                 AND DL,0x3
004034d7  80 ca f8                 OR DL,0xf8
004034da  eb 25                    JMP 0x00403501
004034dc  83 fa 06                 CMP EDX,0x6
004034df  7d 07                    JGE 0x004034e8
004034e1  b8 19 00 00 00           MOV EAX,0x19
004034e6  5e                       POP ESI
004034e7  c3                       RET
004034e8  8b d1                    MOV EDX,ECX
004034ea  c1 fa 1e                 SAR EDX,0x1e
004034ed  80 e2 01                 AND DL,0x1
004034f0  80 ca fc                 OR DL,0xfc
004034f3  88 10                    MOV byte ptr [EAX],DL
004034f5  8b d1                    MOV EDX,ECX
004034f7  c1 fa 18                 SAR EDX,0x18
004034fa  80 e2 3f                 AND DL,0x3f
004034fd  40                       INC EAX
004034fe  80 ca 80                 OR DL,0x80
00403501  88 10                    MOV byte ptr [EAX],DL
00403503  8b d1                    MOV EDX,ECX
00403505  c1 fa 12                 SAR EDX,0x12
00403508  80 e2 3f                 AND DL,0x3f
0040350b  40                       INC EAX
0040350c  80 ca 80                 OR DL,0x80
0040350f  88 10                    MOV byte ptr [EAX],DL
00403511  8b d1                    MOV EDX,ECX
00403513  c1 fa 0c                 SAR EDX,0xc
00403516  80 e2 3f                 AND DL,0x3f
00403519  40                       INC EAX
0040351a  80 ca 80                 OR DL,0x80
0040351d  88 10                    MOV byte ptr [EAX],DL
0040351f  8b d1                    MOV EDX,ECX
00403521  c1 fa 06                 SAR EDX,0x6
00403524  80 e2 3f                 AND DL,0x3f
00403527  40                       INC EAX
00403528  80 ca 80                 OR DL,0x80
0040352b  80 e1 3f                 AND CL,0x3f
0040352e  88 10                    MOV byte ptr [EAX],DL
00403530  40                       INC EAX
00403531  80 c9 80                 OR CL,0x80
00403534  88 08                    MOV byte ptr [EAX],CL
00403536  40                       INC EAX
00403537  85 f6                    TEST ESI,ESI
00403539  74 02                    JZ 0x0040353d
0040353b  89 06                    MOV dword ptr [ESI],EAX
0040353d  33 c0                    XOR EAX,EAX
0040353f  5e                       POP ESI
00403540  c3                       RET
