; FUN_00473f40 @ 0x00473f40, 48 bytes
00473f40  83 ec 0c                 SUB ESP,0xc
00473f43  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00473f47  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00473f4a  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00473f4d  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00473f50  89 0c 24                 MOV dword ptr [ESP],ECX
00473f53  8d 0c 24                 LEA ECX,[ESP]
00473f56  51                       PUSH ECX
00473f57  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
00473f5b  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00473f5f  e8 cc ae 01 00           CALL 0x0048ee30
00473f64  d9 5c 24 18              FSTP float ptr [ESP + 0x18]
00473f68  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00473f6c  83 c4 10                 ADD ESP,0x10
00473f6f  c3                       RET
