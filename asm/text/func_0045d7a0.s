; FUN_0045d7a0 @ 0x0045d7a0, 91 bytes
0045d7a0  56                       PUSH ESI
0045d7a1  57                       PUSH EDI
0045d7a2  8b f1                    MOV ESI,ECX
0045d7a4  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0045d7a8  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0045d7ac  50                       PUSH EAX
0045d7ad  51                       PUSH ECX
0045d7ae  8b ce                    MOV ECX,ESI
0045d7b0  e8 db ef ff ff           CALL 0x0045c790
0045d7b5  8b f8                    MOV EDI,EAX
0045d7b7  8a 44 24 0c              MOV AL,byte ptr [ESP + 0xc]
0045d7bb  84 c0                    TEST AL,AL
0045d7bd  74 0a                    JZ 0x0045d7c9
0045d7bf  5f                       POP EDI
0045d7c0  b8 ff ff ff ff           MOV EAX,0xffffffff
0045d7c5  5e                       POP ESI
0045d7c6  c2 08 00                 RET 0x8
0045d7c9  3b 7e 04                 CMP EDI,dword ptr [ESI + 0x4]
0045d7cc  72 17                    JC 0x0045d7e5
0045d7ce  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0045d7d2  8b 02                    MOV EAX,dword ptr [EDX]
0045d7d4  50                       PUSH EAX
0045d7d5  8b ce                    MOV ECX,ESI
0045d7d7  e8 b4 f1 ff ff           CALL 0x0045c990
0045d7dc  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045d7df  5f                       POP EDI
0045d7e0  48                       DEC EAX
0045d7e1  5e                       POP ESI
0045d7e2  c2 08 00                 RET 0x8
0045d7e5  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0045d7e9  8b 11                    MOV EDX,dword ptr [ECX]
0045d7eb  57                       PUSH EDI
0045d7ec  52                       PUSH EDX
0045d7ed  8b ce                    MOV ECX,ESI
0045d7ef  e8 8c f2 ff ff           CALL 0x0045ca80
0045d7f4  8b c7                    MOV EAX,EDI
0045d7f6  5f                       POP EDI
0045d7f7  5e                       POP ESI
0045d7f8  c2 08 00                 RET 0x8
