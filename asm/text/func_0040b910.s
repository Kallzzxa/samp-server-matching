; FUN_0040b910 @ 0x0040b910, 22 bytes
0040b910  8a 48 08                 MOV CL,byte ptr [EAX + 0x8]
0040b913  84 c9                    TEST CL,CL
0040b915  74 03                    JZ 0x0040b91a
0040b917  33 c0                    XOR EAX,EAX
0040b919  c3                       RET
0040b91a  0f b6 50 0a              MOVZX EDX,byte ptr [EAX + 0xa]
0040b91e  8b 40 38                 MOV EAX,dword ptr [EAX + 0x38]
0040b921  e9 0a c2 ff ff           JMP 0x00407b30
