; FUN_0044d840 @ 0x0044d840, 89 bytes
0044d840  8b c1                    MOV EAX,ECX
0044d842  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0044d845  8b 10                    MOV EDX,dword ptr [EAX]
0044d847  56                       PUSH ESI
0044d848  8d 71 01                 LEA ESI,[ECX + 0x1]
0044d84b  3b f2                    CMP ESI,EDX
0044d84d  7e 06                    JLE 0x0044d855
0044d84f  32 c0                    XOR AL,AL
0044d851  5e                       POP ESI
0044d852  c2 04 00                 RET 0x4
0044d855  8b d1                    MOV EDX,ECX
0044d857  53                       PUSH EBX
0044d858  c1 fa 03                 SAR EDX,0x3
0044d85b  81 e1 07 00 00 80        AND ECX,0x80000007
0044d861  57                       PUSH EDI
0044d862  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
0044d865  79 05                    JNS 0x0044d86c
0044d867  49                       DEC ECX
0044d868  83 c9 f8                 OR ECX,0xfffffff8
0044d86b  41                       INC ECX
0044d86c  bb 80 00 00 00           MOV EBX,0x80
0044d871  d3 fb                    SAR EBX,CL
0044d873  8a 0c 3a                 MOV CL,byte ptr [EDX + EDI*0x1]
0044d876  5f                       POP EDI
0044d877  89 70 08                 MOV dword ptr [EAX + 0x8],ESI
0044d87a  84 cb                    TEST BL,CL
0044d87c  5b                       POP EBX
0044d87d  74 0d                    JZ 0x0044d88c
0044d87f  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0044d883  c6 00 01                 MOV byte ptr [EAX],0x1
0044d886  b0 01                    MOV AL,0x1
0044d888  5e                       POP ESI
0044d889  c2 04 00                 RET 0x4
0044d88c  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0044d890  c6 01 00                 MOV byte ptr [ECX],0x0
0044d893  b0 01                    MOV AL,0x1
0044d895  5e                       POP ESI
0044d896  c2 04 00                 RET 0x4
