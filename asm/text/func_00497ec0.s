; FUN_00497ec0 @ 0x00497ec0, 46 bytes
00497ec0  83 ec 08                 SUB ESP,0x8
00497ec3  50                       PUSH EAX
00497ec4  52                       PUSH EDX
00497ec5  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00497ec9  f7 64 24 18              MUL dword ptr [ESP + 0x18]
00497ecd  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
00497ed1  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00497ed5  5a                       POP EDX
00497ed6  58                       POP EAX
00497ed7  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00497edb  8b 0c 24                 MOV ECX,dword ptr [ESP]
00497ede  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00497ee2  89 08                    MOV dword ptr [EAX],ECX
00497ee4  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00497ee8  89 02                    MOV dword ptr [EDX],EAX
00497eea  83 c4 08                 ADD ESP,0x8
00497eed  c3                       RET
