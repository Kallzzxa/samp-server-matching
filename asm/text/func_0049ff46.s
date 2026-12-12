; _fread @ 0x0049ff46, 66 bytes
0049ff46  6a 0c                    PUSH 0xc
0049ff48  68 48 04 4c 00           PUSH 0x4c0448
0049ff4d  e8 4e 3b 00 00           CALL 0x004a3aa0
0049ff52  ff 75 14                 PUSH dword ptr [EBP + 0x14]
0049ff55  e8 f0 f4 ff ff           CALL 0x0049f44a
0049ff5a  59                       POP ECX
0049ff5b  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
0049ff5f  ff 75 14                 PUSH dword ptr [EBP + 0x14]
0049ff62  ff 75 10                 PUSH dword ptr [EBP + 0x10]
0049ff65  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
0049ff68  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049ff6b  e8 ed fe ff ff           CALL 0x0049fe5d
0049ff70  83 c4 10                 ADD ESP,0x10
0049ff73  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0049ff76  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049ff7a  e8 09 00 00 00           CALL 0x0049ff88
0049ff7f  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0049ff82  e8 54 3b 00 00           CALL 0x004a3adb
0049ff87  c3                       RET
; COMDAT tail: 10 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0049ff88  ff 75 14 e8 0c f5 ff ff 59 c3 
