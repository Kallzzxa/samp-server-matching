; __except1 @ 0x004ab7c8, 184 bytes
004ab7c8  55                       PUSH EBP
004ab7c9  8b ec                    MOV EBP,ESP
004ab7cb  83 e4 f0                 AND ESP,0xfffffff0
004ab7ce  81 ec 80 00 00 00        SUB ESP,0x80
004ab7d4  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004ab7d9  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004ab7dc  89 84 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EAX
004ab7e3  8d 45 18                 LEA EAX,[EBP + 0x18]
004ab7e6  50                       PUSH EAX
004ab7e7  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ab7ea  e8 6f fc ff ff           CALL 0x004ab45e
004ab7ef  83 c4 0c                 ADD ESP,0xc
004ab7f2  85 c0                    TEST EAX,EAX
004ab7f4  75 24                    JNZ 0x004ab81a
004ab7f6  83 64 24 40 fe           AND dword ptr [ESP + 0x40],0xfffffffe
004ab7fb  8d 45 18                 LEA EAX,[EBP + 0x18]
004ab7fe  50                       PUSH EAX
004ab7ff  8d 45 10                 LEA EAX,[EBP + 0x10]
004ab802  50                       PUSH EAX
004ab803  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004ab806  8d 45 20                 LEA EAX,[EBP + 0x20]
004ab809  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ab80c  50                       PUSH EAX
004ab80d  8d 44 24 14              LEA EAX,[ESP + 0x14]
004ab811  50                       PUSH EAX
004ab812  e8 a2 f9 ff ff           CALL 0x004ab1b9
004ab817  83 c4 18                 ADD ESP,0x18
004ab81a  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ab81d  e8 88 fe ff ff           CALL 0x004ab6aa
004ab822  83 c4 04                 ADD ESP,0x4
004ab825  83 3d a8 cb 4e 00 00     CMP dword ptr [0x004ecba8],0x0
004ab82c  75 2b                    JNZ 0x004ab859
004ab82e  85 c0                    TEST EAX,EAX
004ab830  74 27                    JZ 0x004ab859
004ab832  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004ab835  dd 45 18                 FLD double ptr [EBP + 0x18]
004ab838  83 ec 18                 SUB ESP,0x18
004ab83b  dd 5c 24 10              FSTP double ptr [ESP + 0x10]
004ab83f  d9 ee                    FLDZ
004ab841  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
004ab845  dd 45 10                 FLD double ptr [EBP + 0x10]
004ab848  dd 1c 24                 FSTP double ptr [ESP]
004ab84b  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004ab84e  50                       PUSH EAX
004ab84f  e8 83 fe ff ff           CALL 0x004ab6d7
004ab854  83 c4 24                 ADD ESP,0x24
004ab857  eb 1a                    JMP 0x004ab873
004ab859  50                       PUSH EAX
004ab85a  e8 23 fe ff ff           CALL 0x004ab682
004ab85f  c7 04 24 ff ff 00 00     MOV dword ptr [ESP],0xffff
004ab866  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004ab869  e8 29 00 00 00           CALL 0x004ab897
004ab86e  dd 45 18                 FLD double ptr [EBP + 0x18]
004ab871  59                       POP ECX
004ab872  59                       POP ECX
004ab873  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
004ab877  e8 c1 e6 ff ff           CALL 0x004a9f3d
004ab87c  8b e5                    MOV ESP,EBP
004ab87e  5d                       POP EBP
004ab87f  c3                       RET
