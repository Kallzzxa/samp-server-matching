; FUN_0042f910 @ 0x0042f910, 113 bytes
0042f910  83 ec 28                 SUB ESP,0x28
0042f913  33 c0                    XOR EAX,EAX
0042f915  89 04 24                 MOV dword ptr [ESP],EAX
0042f918  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
0042f91c  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
0042f920  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0042f924  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042f928  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042f92c  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042f930  53                       PUSH EBX
0042f931  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042f935  51                       PUSH ECX
0042f936  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0042f93a  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0042f93e  52                       PUSH EDX
0042f93f  8d 5c 24 0c              LEA EBX,[ESP + 0xc]
0042f943  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0042f947  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0042f94b  e8 10 eb ff ff           CALL 0x0042e460
0042f950  83 c4 08                 ADD ESP,0x8
0042f953  b9 01 00 00 00           MOV ECX,0x1
0042f958  8b c3                    MOV EAX,EBX
0042f95a  e8 91 02 ff ff           CALL 0x0041fbf0
0042f95f  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
0042f962  84 c0                    TEST AL,AL
0042f964  5b                       POP EBX
0042f965  74 12                    JZ 0x0042f979
0042f967  8d 04 24                 LEA EAX,[ESP]
0042f96a  50                       PUSH EAX
0042f96b  e8 e0 d8 fd ff           CALL 0x0040d250
0042f970  83 c4 04                 ADD ESP,0x4
0042f973  33 c0                    XOR EAX,EAX
0042f975  83 c4 28                 ADD ESP,0x28
0042f978  c3                       RET
0042f979  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042f97d  83 c4 28                 ADD ESP,0x28
0042f980  c3                       RET
