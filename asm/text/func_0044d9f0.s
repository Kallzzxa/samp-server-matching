; FUN_0044d9f0 @ 0x0044d9f0, 50 bytes
0044d9f0  53                       PUSH EBX
0044d9f1  8b c1                    MOV EAX,ECX
0044d9f3  56                       PUSH ESI
0044d9f4  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
0044d9f7  8b ce                    MOV ECX,ESI
0044d9f9  57                       PUSH EDI
0044d9fa  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
0044d9fd  8b d6                    MOV EDX,ESI
0044d9ff  83 e1 07                 AND ECX,0x7
0044da02  c1 fa 03                 SAR EDX,0x3
0044da05  bb 80 00 00 00           MOV EBX,0x80
0044da0a  d3 fb                    SAR EBX,CL
0044da0c  8a 0c 3a                 MOV CL,byte ptr [EDX + EDI*0x1]
0044da0f  8d 76 01                 LEA ESI,[ESI + 0x1]
0044da12  5f                       POP EDI
0044da13  89 70 08                 MOV dword ptr [EAX + 0x8],ESI
0044da16  5e                       POP ESI
0044da17  84 cb                    TEST BL,CL
0044da19  5b                       POP EBX
0044da1a  74 03                    JZ 0x0044da1f
0044da1c  b0 01                    MOV AL,0x1
0044da1e  c3                       RET
0044da1f  32 c0                    XOR AL,AL
0044da21  c3                       RET
