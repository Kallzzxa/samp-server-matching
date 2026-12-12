; FUN_00455670 @ 0x00455670, 49 bytes
00455670  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00455674  6a 01                    PUSH 0x1
00455676  6a 00                    PUSH 0x0
00455678  83 ec 08                 SUB ESP,0x8
0045567b  8b c4                    MOV EAX,ESP
0045567d  89 10                    MOV dword ptr [EAX],EDX
0045567f  66 8b 54 24 1c           MOV DX,word ptr [ESP + 0x1c]
00455684  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00455688  e8 c3 e2 ff ff           CALL 0x00453950
0045568d  85 c0                    TEST EAX,EAX
0045568f  74 0d                    JZ 0x0045569e
00455691  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00455695  51                       PUSH ECX
00455696  8d 48 10                 LEA ECX,[EAX + 0x10]
00455699  e8 b2 59 00 00           CALL 0x0045b050
0045569e  c2 0c 00                 RET 0xc
