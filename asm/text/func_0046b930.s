; FUN_0046b930 @ 0x0046b930, 99 bytes
0046b930  51                       PUSH ECX
0046b931  53                       PUSH EBX
0046b932  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046b936  56                       PUSH ESI
0046b937  57                       PUSH EDI
0046b938  8b f9                    MOV EDI,ECX
0046b93a  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0046b942  33 f6                    XOR ESI,ESI
0046b944  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b947  85 c0                    TEST EAX,EAX
0046b949  74 37                    JZ 0x0046b982
0046b94b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046b94f  51                       PUSH ECX
0046b950  68 04 bd 4b 00           PUSH 0x4bbd04
0046b955  50                       PUSH EAX
0046b956  e8 b5 5d f9 ff           CALL 0x00401710
0046b95b  83 c4 0c                 ADD ESP,0xc
0046b95e  85 c0                    TEST EAX,EAX
0046b960  75 20                    JNZ 0x0046b982
0046b962  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b965  53                       PUSH EBX
0046b966  52                       PUSH EDX
0046b967  e8 e4 62 f9 ff           CALL 0x00401c50
0046b96c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046b970  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b973  50                       PUSH EAX
0046b974  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046b978  51                       PUSH ECX
0046b979  52                       PUSH EDX
0046b97a  e8 11 63 f9 ff           CALL 0x00401c90
0046b97f  83 c4 14                 ADD ESP,0x14
0046b982  46                       INC ESI
0046b983  83 fe 10                 CMP ESI,0x10
0046b986  7c bc                    JL 0x0046b944
0046b988  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046b98c  5f                       POP EDI
0046b98d  5e                       POP ESI
0046b98e  5b                       POP EBX
0046b98f  59                       POP ECX
0046b990  c2 04 00                 RET 0x4
