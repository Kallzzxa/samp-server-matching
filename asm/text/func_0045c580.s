; FUN_0045c580 @ 0x0045c580, 91 bytes
0045c580  56                       PUSH ESI
0045c581  57                       PUSH EDI
0045c582  8b f1                    MOV ESI,ECX
0045c584  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0045c588  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0045c58c  50                       PUSH EAX
0045c58d  51                       PUSH ECX
0045c58e  8b ce                    MOV ECX,ESI
0045c590  e8 3b f2 ff ff           CALL 0x0045b7d0
0045c595  8b f8                    MOV EDI,EAX
0045c597  8a 44 24 0c              MOV AL,byte ptr [ESP + 0xc]
0045c59b  84 c0                    TEST AL,AL
0045c59d  74 0a                    JZ 0x0045c5a9
0045c59f  5f                       POP EDI
0045c5a0  b8 ff ff ff ff           MOV EAX,0xffffffff
0045c5a5  5e                       POP ESI
0045c5a6  c2 08 00                 RET 0x8
0045c5a9  3b 7e 04                 CMP EDI,dword ptr [ESI + 0x4]
0045c5ac  72 17                    JC 0x0045c5c5
0045c5ae  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0045c5b2  8b 02                    MOV EAX,dword ptr [EDX]
0045c5b4  50                       PUSH EAX
0045c5b5  8b ce                    MOV ECX,ESI
0045c5b7  e8 34 f0 ff ff           CALL 0x0045b5f0
0045c5bc  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045c5bf  5f                       POP EDI
0045c5c0  48                       DEC EAX
0045c5c1  5e                       POP ESI
0045c5c2  c2 08 00                 RET 0x8
0045c5c5  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0045c5c9  8b 11                    MOV EDX,dword ptr [ECX]
0045c5cb  57                       PUSH EDI
0045c5cc  52                       PUSH EDX
0045c5cd  8b ce                    MOV ECX,ESI
0045c5cf  e8 6c f1 ff ff           CALL 0x0045b740
0045c5d4  8b c7                    MOV EAX,EDI
0045c5d6  5f                       POP EDI
0045c5d7  5e                       POP ESI
0045c5d8  c2 08 00                 RET 0x8
