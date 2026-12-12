; FUN_00451910 @ 0x00451910, 174 bytes
00451910  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00451914  85 c0                    TEST EAX,EAX
00451916  53                       PUSH EBX
00451917  56                       PUSH ESI
00451918  57                       PUSH EDI
00451919  74 53                    JZ 0x0045196e
0045191b  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
0045191f  57                       PUSH EDI
00451920  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
00451924  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00451928  57                       PUSH EDI
00451929  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
0045192d  57                       PUSH EDI
0045192e  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
00451932  8b 10                    MOV EDX,dword ptr [EAX]
00451934  57                       PUSH EDI
00451935  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
00451939  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0045193c  57                       PUSH EDI
0045193d  8b 31                    MOV ESI,dword ptr [ECX]
0045193f  83 ec 08                 SUB ESP,0x8
00451942  8b fc                    MOV EDI,ESP
00451944  89 1f                    MOV dword ptr [EDI],EBX
00451946  66 8b 5c 24 44           MOV BX,word ptr [ESP + 0x44]
0045194b  66 89 5f 04              MOV word ptr [EDI + 0x4],BX
0045194f  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
00451953  57                       PUSH EDI
00451954  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
00451958  57                       PUSH EDI
00451959  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
0045195d  57                       PUSH EDI
0045195e  52                       PUSH EDX
0045195f  50                       PUSH EAX
00451960  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00451964  50                       PUSH EAX
00451965  ff 56 54                 CALL dword ptr [ESI + 0x54]
00451968  5f                       POP EDI
00451969  5e                       POP ESI
0045196a  5b                       POP EBX
0045196b  c2 30 00                 RET 0x30
0045196e  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00451972  50                       PUSH EAX
00451973  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00451977  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0045197b  50                       PUSH EAX
0045197c  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00451980  50                       PUSH EAX
00451981  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00451985  50                       PUSH EAX
00451986  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0045198a  50                       PUSH EAX
0045198b  8b 11                    MOV EDX,dword ptr [ECX]
0045198d  83 ec 08                 SUB ESP,0x8
00451990  8b c4                    MOV EAX,ESP
00451992  89 30                    MOV dword ptr [EAX],ESI
00451994  66 8b 74 24 44           MOV SI,word ptr [ESP + 0x44]
00451999  66 89 70 04              MOV word ptr [EAX + 0x4],SI
0045199d  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004519a1  50                       PUSH EAX
004519a2  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004519a6  50                       PUSH EAX
004519a7  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004519ab  50                       PUSH EAX
004519ac  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004519b0  6a 00                    PUSH 0x0
004519b2  6a 00                    PUSH 0x0
004519b4  50                       PUSH EAX
004519b5  ff 52 54                 CALL dword ptr [EDX + 0x54]
004519b8  5f                       POP EDI
004519b9  5e                       POP ESI
004519ba  5b                       POP EBX
004519bb  c2 30 00                 RET 0x30
