; `eh_vector_constructor_iterator' @ 0x004a1908, 74 bytes
004a1908  6a 10                    PUSH 0x10
004a190a  68 48 05 4c 00           PUSH 0x4c0548
004a190f  e8 8c 21 00 00           CALL 0x004a3aa0
004a1914  33 c0                    XOR EAX,EAX
004a1916  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a1919  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a191c  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a191f  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a1922  3b 45 10                 CMP EAX,dword ptr [EBP + 0x10]
004a1925  7d 13                    JGE 0x004a193a
004a1927  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a192a  8b ce                    MOV ECX,ESI
004a192c  ff 55 14                 CALL dword ptr [EBP + 0x14]
004a192f  03 75 0c                 ADD ESI,dword ptr [EBP + 0xc]
004a1932  89 75 08                 MOV dword ptr [EBP + 0x8],ESI
004a1935  ff 45 e4                 INC dword ptr [EBP + -0x1c]
004a1938  eb e5                    JMP 0x004a191f
004a193a  c7 45 e0 01 00 00 00     MOV dword ptr [EBP + -0x20],0x1
004a1941  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a1945  e8 08 00 00 00           CALL 0x004a1952
004a194a  e8 8c 21 00 00           CALL 0x004a3adb
004a194f  c2 14 00                 RET 0x14
; COMDAT tail: 24 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
004a1952  83 7d e0 00 75 11 ff 75 18 ff 75 e4 ff 75 0c ff 
004a1962  75 08 e8 e1 fe ff ff c3 
