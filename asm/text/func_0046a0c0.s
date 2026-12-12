; FUN_0046a0c0 @ 0x0046a0c0, 105 bytes
0046a0c0  6a ff                    PUSH -0x1
0046a0c2  68 98 15 4b 00           PUSH 0x4b1598
0046a0c7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046a0cd  50                       PUSH EAX
0046a0ce  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0046a0d5  83 ec 44                 SUB ESP,0x44
0046a0d8  6a 12                    PUSH 0x12
0046a0da  68 b4 b9 4b 00           PUSH 0x4bb9b4
0046a0df  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0046a0e3  c7 44 24 20 0f 00 00 00  MOV dword ptr [ESP + 0x20],0xf
0046a0eb  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
0046a0f3  c6 44 24 0c 00           MOV byte ptr [ESP + 0xc],0x0
0046a0f8  e8 33 fd ff ff           CALL 0x00469e30
0046a0fd  8d 04 24                 LEA EAX,[ESP]
0046a100  50                       PUSH EAX
0046a101  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046a105  c7 44 24 50 00 00 00 00  MOV dword ptr [ESP + 0x50],0x0
0046a10d  e8 ee fe ff ff           CALL 0x0046a000
0046a112  68 94 6a 4c 00           PUSH 0x4c6a94
0046a117  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046a11b  51                       PUSH ECX
0046a11c  c7 44 24 24 58 53 4c 00  MOV dword ptr [ESP + 0x24],0x4c5358
0046a124  e8 d7 81 03 00           CALL 0x004a2300
; COMDAT tail: 1 byte (int3 after noreturn throw) from original .text
; immediately after the inventory range; verified batch 14.
0046a129  cc 
