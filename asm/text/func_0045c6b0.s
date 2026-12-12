; FUN_0045c6b0 @ 0x0045c6b0, 91 bytes
0045c6b0  56                       PUSH ESI
0045c6b1  57                       PUSH EDI
0045c6b2  8b f1                    MOV ESI,ECX
0045c6b4  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0045c6b8  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0045c6bc  50                       PUSH EAX
0045c6bd  51                       PUSH ECX
0045c6be  8b ce                    MOV ECX,ESI
0045c6c0  e8 5b ff ff ff           CALL 0x0045c620
0045c6c5  8b f8                    MOV EDI,EAX
0045c6c7  8a 44 24 0c              MOV AL,byte ptr [ESP + 0xc]
0045c6cb  84 c0                    TEST AL,AL
0045c6cd  74 0a                    JZ 0x0045c6d9
0045c6cf  5f                       POP EDI
0045c6d0  b8 ff ff ff ff           MOV EAX,0xffffffff
0045c6d5  5e                       POP ESI
0045c6d6  c2 08 00                 RET 0x8
0045c6d9  3b 7e 04                 CMP EDI,dword ptr [ESI + 0x4]
0045c6dc  72 17                    JC 0x0045c6f5
0045c6de  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0045c6e2  8b 02                    MOV EAX,dword ptr [EDX]
0045c6e4  50                       PUSH EAX
0045c6e5  8b ce                    MOV ECX,ESI
0045c6e7  e8 04 ef ff ff           CALL 0x0045b5f0
0045c6ec  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045c6ef  5f                       POP EDI
0045c6f0  48                       DEC EAX
0045c6f1  5e                       POP ESI
0045c6f2  c2 08 00                 RET 0x8
0045c6f5  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0045c6f9  8b 11                    MOV EDX,dword ptr [ECX]
0045c6fb  57                       PUSH EDI
0045c6fc  52                       PUSH EDX
0045c6fd  8b ce                    MOV ECX,ESI
0045c6ff  e8 3c f0 ff ff           CALL 0x0045b740
0045c704  8b c7                    MOV EAX,EDI
0045c706  5f                       POP EDI
0045c707  5e                       POP ESI
0045c708  c2 08 00                 RET 0x8
