; FUN_0041d730 @ 0x0041d730, 57 bytes
0041d730  8b 08                    MOV ECX,dword ptr [EAX]
0041d732  41                       INC ECX
0041d733  83 f9 64                 CMP ECX,0x64
0041d736  89 08                    MOV dword ptr [EAX],ECX
0041d738  7c 05                    JL 0x0041d73f
0041d73a  e9 b1 ff ff ff           JMP 0x0041d6f0
0041d73f  c1 e1 04                 SHL ECX,0x4
0041d742  8d 44 01 0c              LEA EAX,[ECX + EAX*0x1 + 0xc]
0041d746  66 8b 4c 24 04           MOV CX,word ptr [ESP + 0x4]
0041d74b  66 89 08                 MOV word ptr [EAX],CX
0041d74e  8a 4c 24 08              MOV CL,byte ptr [ESP + 0x8]
0041d752  88 48 02                 MOV byte ptr [EAX + 0x2],CL
0041d755  8b 0a                    MOV ECX,dword ptr [EDX]
0041d757  83 c0 04                 ADD EAX,0x4
0041d75a  89 08                    MOV dword ptr [EAX],ECX
0041d75c  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0041d75f  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0041d762  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
0041d765  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
0041d768  c3                       RET
