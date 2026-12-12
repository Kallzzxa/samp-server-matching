; FUN_00460940 @ 0x00460940, 246 bytes
00460940  6a ff                    PUSH -0x1
00460942  68 4e 12 4b 00           PUSH 0x4b124e
00460947  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046094d  50                       PUSH EAX
0046094e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00460955  51                       PUSH ECX
00460956  56                       PUSH ESI
00460957  8b f1                    MOV ESI,ECX
00460959  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0046095d  6a 01                    PUSH 0x1
0046095f  c7 44 24 14 0b 00 00 00  MOV dword ptr [ESP + 0x14],0xb
00460967  e8 a4 ff ff ff           CALL 0x00460910
0046096c  8d 8e 28 07 00 00        LEA ECX,[ESI + 0x728]
00460972  c6 44 24 10 0a           MOV byte ptr [ESP + 0x10],0xa
00460977  e8 04 e2 fe ff           CALL 0x0044eb80
0046097c  8d 8e 0c 07 00 00        LEA ECX,[ESI + 0x70c]
00460982  c6 44 24 10 09           MOV byte ptr [ESP + 0x10],0x9
00460987  e8 14 b0 ff ff           CALL 0x0045b9a0
0046098c  8d 8e 84 04 00 00        LEA ECX,[ESI + 0x484]
00460992  c6 44 24 10 08           MOV byte ptr [ESP + 0x10],0x8
00460997  e8 64 2e 00 00           CALL 0x00463800
0046099c  8d 8e 24 04 00 00        LEA ECX,[ESI + 0x424]
004609a2  c6 44 24 10 07           MOV byte ptr [ESP + 0x10],0x7
004609a7  e8 94 b2 ff ff           CALL 0x0045bc40
004609ac  8d 8e c0 00 00 00        LEA ECX,[ESI + 0xc0]
004609b2  c6 44 24 10 06           MOV byte ptr [ESP + 0x10],0x6
004609b7  e8 f4 cf fe ff           CALL 0x0044d9b0
004609bc  8d 8e a8 00 00 00        LEA ECX,[ESI + 0xa8]
004609c2  c6 44 24 10 05           MOV byte ptr [ESP + 0x10],0x5
004609c7  e8 44 cb ff ff           CALL 0x0045d510
004609cc  68 40 bc 45 00           PUSH 0x45bc40
004609d1  6a 04                    PUSH 0x4
004609d3  6a 10                    PUSH 0x10
004609d5  8d 46 68                 LEA EAX,[ESI + 0x68]
004609d8  50                       PUSH EAX
004609d9  c6 44 24 20 04           MOV byte ptr [ESP + 0x20],0x4
004609de  e8 c5 0e 04 00           CALL 0x004a18a8
004609e3  8d 4e 58                 LEA ECX,[ESI + 0x58]
004609e6  c6 44 24 10 03           MOV byte ptr [ESP + 0x10],0x3
004609eb  e8 50 b2 ff ff           CALL 0x0045bc40
004609f0  8d 4e 40                 LEA ECX,[ESI + 0x40]
004609f3  c6 44 24 10 02           MOV byte ptr [ESP + 0x10],0x2
004609f8  e8 63 e9 ff ff           CALL 0x0045f360
004609fd  8d 4e 1c                 LEA ECX,[ESI + 0x1c]
00460a00  c6 44 24 10 01           MOV byte ptr [ESP + 0x10],0x1
00460a05  e8 06 e9 ff ff           CALL 0x0045f310
00460a0a  8d 4e 0c                 LEA ECX,[ESI + 0xc]
00460a0d  c6 44 24 10 00           MOV byte ptr [ESP + 0x10],0x0
00460a12  e8 29 b2 ff ff           CALL 0x0045bc40
00460a17  8b ce                    MOV ECX,ESI
00460a19  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
00460a21  e8 7a af ff ff           CALL 0x0045b9a0
00460a26  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00460a2a  5e                       POP ESI
00460a2b  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00460a32  83 c4 10                 ADD ESP,0x10
00460a35  c3                       RET
