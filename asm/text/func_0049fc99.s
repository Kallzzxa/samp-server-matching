; _fputs @ 0x0049fc99, 103 bytes
0049fc99  6a 14                    PUSH 0x14
0049fc9b  68 28 04 4c 00           PUSH 0x4c0428
0049fca0  e8 fb 3d 00 00           CALL 0x004a3aa0
0049fca5  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049fca8  e8 e3 65 00 00           CALL 0x004a6290
0049fcad  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0049fcb0  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
0049fcb3  56                       PUSH ESI
0049fcb4  e8 91 f7 ff ff           CALL 0x0049f44a
0049fcb9  59                       POP ECX
0049fcba  59                       POP ECX
0049fcbb  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
0049fcbf  56                       PUSH ESI
0049fcc0  e8 c9 41 00 00           CALL 0x004a3e8e
0049fcc5  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
0049fcc8  56                       PUSH ESI
0049fcc9  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
0049fccc  6a 01                    PUSH 0x1
0049fcce  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049fcd1  e8 34 00 00 00           CALL 0x0049fd0a
0049fcd6  89 45 dc                 MOV dword ptr [EBP + -0x24],EAX
0049fcd9  56                       PUSH ESI
0049fcda  ff 75 e0                 PUSH dword ptr [EBP + -0x20]
0049fcdd  e8 34 42 00 00           CALL 0x004a3f16
0049fce2  83 c4 1c                 ADD ESP,0x1c
0049fce5  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049fce9  e8 12 00 00 00           CALL 0x0049fd00
0049fcee  33 c0                    XOR EAX,EAX
0049fcf0  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
0049fcf3  39 4d dc                 CMP dword ptr [EBP + -0x24],ECX
0049fcf6  0f 94 c0                 SETZ AL
0049fcf9  48                       DEC EAX
0049fcfa  e8 dc 3d 00 00           CALL 0x004a3adb
0049fcff  c3                       RET
; COMDAT tail: 10 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0049fd00  ff 75 0c e8 94 f7 ff ff 59 c3 
