; FUN_0048c070 @ 0x0048c070, 64 bytes
0048c070  53                       PUSH EBX
0048c071  33 c0                    XOR EAX,EAX
0048c073  81 c9 00 01 00 00        OR ECX,0x100
0048c079  57                       PUSH EDI
0048c07a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0048c080  8b d9                    MOV EBX,ECX
0048c082  c1 eb 07                 SHR EBX,0x7
0048c085  83 e3 01                 AND EBX,0x1
0048c088  8b f9                    MOV EDI,ECX
0048c08a  c1 ef 08                 SHR EDI,0x8
0048c08d  0f b7 3c 7e              MOVZX EDI,word ptr [ESI + EDI*0x2]
0048c091  f7 db                    NEG EBX
0048c093  c1 fb 04                 SAR EBX,0x4
0048c096  83 e3 7f                 AND EBX,0x7f
0048c099  c1 ef 04                 SHR EDI,0x4
0048c09c  33 fb                    XOR EDI,EBX
0048c09e  8b 1c ba                 MOV EBX,dword ptr [EDX + EDI*0x4]
0048c0a1  d1 e1                    SHL ECX,0x1
0048c0a3  03 c3                    ADD EAX,EBX
0048c0a5  81 f9 00 00 01 00        CMP ECX,0x10000
0048c0ab  72 d3                    JC 0x0048c080
0048c0ad  5f                       POP EDI
0048c0ae  5b                       POP EBX
0048c0af  c3                       RET
