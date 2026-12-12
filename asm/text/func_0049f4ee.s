; _printf @ 0x0049f4ee, 86 bytes
0049f4ee  6a 10                    PUSH 0x10
0049f4f0  68 98 03 4c 00           PUSH 0x4c0398
0049f4f5  e8 a6 45 00 00           CALL 0x004a3aa0
0049f4fa  be 38 be 4e 00           MOV ESI,0x4ebe38
0049f4ff  56                       PUSH ESI
0049f500  6a 01                    PUSH 0x1
0049f502  e8 72 ff ff ff           CALL 0x0049f479
0049f507  59                       POP ECX
0049f508  59                       POP ECX
0049f509  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
0049f50d  56                       PUSH ESI
0049f50e  e8 7b 49 00 00           CALL 0x004a3e8e
0049f513  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0049f516  8d 45 0c                 LEA EAX,[EBP + 0xc]
0049f519  50                       PUSH EAX
0049f51a  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049f51d  56                       PUSH ESI
0049f51e  e8 ab 4a 00 00           CALL 0x004a3fce
0049f523  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
0049f526  56                       PUSH ESI
0049f527  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
0049f52a  e8 e7 49 00 00           CALL 0x004a3f16
0049f52f  83 c4 18                 ADD ESP,0x18
0049f532  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049f536  e8 0e 00 00 00           CALL 0x0049f549
0049f53b  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
0049f53e  e8 98 45 00 00           CALL 0x004a3adb
0049f543  c3                       RET
; COMDAT tail: 16 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0049f544  be 38 be 4e 00 56 6a 01 e8 7a ff ff ff 59 59 c3 
