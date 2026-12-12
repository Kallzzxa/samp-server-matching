; FUN_004849f0 @ 0x004849f0, 265 bytes
004849f0  6a ff                    PUSH -0x1
004849f2  68 1b 18 4b 00           PUSH 0x4b181b
004849f7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004849fd  50                       PUSH EAX
004849fe  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00484a05  51                       PUSH ECX
00484a06  33 c0                    XOR EAX,EAX
00484a08  53                       PUSH EBX
00484a09  33 db                    XOR EBX,EBX
00484a0b  56                       PUSH ESI
00484a0c  8b f1                    MOV ESI,ECX
00484a0e  66 c7 86 53 2d 00 00 ff ff MOV word ptr [ESI + 0x2d53],0xffff
00484a17  89 9e 4f 2d 00 00        MOV dword ptr [ESI + 0x2d4f],EBX
00484a1d  89 9e 4b 2d 00 00        MOV dword ptr [ESI + 0x2d4b],EBX
00484a23  89 9e cb 30 00 00        MOV dword ptr [ESI + 0x30cb],EBX
00484a29  89 9e f5 2c 00 00        MOV dword ptr [ESI + 0x2cf5],EBX
00484a2f  88 9e c2 30 00 00        MOV byte ptr [ESI + 0x30c2],BL
00484a35  89 01                    MOV dword ptr [ECX],EAX
00484a37  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00484a3a  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00484a3d  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00484a40  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
00484a43  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
00484a46  89 41 18                 MOV dword ptr [ECX + 0x18],EAX
00484a49  66 89 41 1c              MOV word ptr [ECX + 0x1c],AX
00484a4d  88 41 1e                 MOV byte ptr [ECX + 0x1e],AL
00484a50  57                       PUSH EDI
00484a51  b9 0f 00 00 00           MOV ECX,0xf
00484a56  8d 7e 27                 LEA EDI,[ESI + 0x27]
00484a59  33 d2                    XOR EDX,EDX
00484a5b  68 2e 10 00 00           PUSH 0x102e
00484a60  f3 ab                    STOSD.REP ES:EDI
00484a62  66 ab                    STOSW ES:EDI
00484a64  aa                       STOSB ES:EDI
00484a65  8d 46 66                 LEA EAX,[ESI + 0x66]
00484a68  89 10                    MOV dword ptr [EAX],EDX
00484a6a  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00484a6d  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
00484a70  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
00484a73  89 50 10                 MOV dword ptr [EAX + 0x10],EDX
00484a76  89 50 14                 MOV dword ptr [EAX + 0x14],EDX
00484a79  33 c0                    XOR EAX,EAX
00484a7b  b9 11 00 00 00           MOV ECX,0x11
00484a80  8d 7e 7e                 LEA EDI,[ESI + 0x7e]
00484a83  f3 ab                    STOSD.REP ES:EDI
00484a85  33 c9                    XOR ECX,ECX
00484a87  8d 96 05 01 00 00        LEA EDX,[ESI + 0x105]
00484a8d  89 0a                    MOV dword ptr [EDX],ECX
00484a8f  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
00484a92  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
00484a95  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
00484a98  66 89 4a 10              MOV word ptr [EDX + 0x10],CX
00484a9c  b9 0d 00 00 00           MOV ECX,0xd
00484aa1  8d be 17 01 00 00        LEA EDI,[ESI + 0x117]
00484aa7  f3 ab                    STOSD.REP ES:EDI
00484aa9  66 ab                    STOSW ES:EDI
00484aab  88 9e 75 30 00 00        MOV byte ptr [ESI + 0x3075],BL
00484ab1  e8 3b c8 01 00           CALL 0x004a12f1
00484ab6  83 c4 04                 ADD ESP,0x4
00484ab9  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00484abd  3b c3                    CMP EAX,EBX
00484abf  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00484ac3  74 09                    JZ 0x00484ace
00484ac5  8b c8                    MOV ECX,EAX
00484ac7  e8 d4 35 00 00           CALL 0x004880a0
00484acc  eb 02                    JMP 0x00484ad0
00484ace  33 c0                    XOR EAX,EAX
00484ad0  8b ce                    MOV ECX,ESI
00484ad2  c7 44 24 18 ff ff ff ff  MOV dword ptr [ESP + 0x18],0xffffffff
00484ada  89 86 cf 30 00 00        MOV dword ptr [ESI + 0x30cf],EAX
00484ae0  e8 1b fb ff ff           CALL 0x00484600
00484ae5  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00484ae9  5f                       POP EDI
00484aea  8b c6                    MOV EAX,ESI
00484aec  5e                       POP ESI
00484aed  5b                       POP EBX
00484aee  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00484af5  83 c4 10                 ADD ESP,0x10
00484af8  c3                       RET
