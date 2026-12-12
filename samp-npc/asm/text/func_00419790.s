; FUN_00419790 @ 0x00419790, 130 bytes
00419790  6a ff                    push -1
00419792  68 2b 4b 43 00           push 0x434b2b
00419797  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041979d  50                       push eax
0041979e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004197a5  81 ec 48 01 00 00        sub esp, 0x148
004197ab  8b 84 24 58 01 00 00     mov eax, dword ptr [esp + 0x158]
004197b2  8b 08                    mov ecx, dword ptr [eax]
004197b4  8b 40 04                 mov eax, dword ptr [eax + 4]
004197b7  99                       cdq
004197b8  83 e2 07                 and edx, 7
004197bb  03 c2                    add eax, edx
004197bd  c1 f8 03                 sar eax, 3
004197c0  6a 00                    push 0
004197c2  40                       inc eax
004197c3  50                       push eax
004197c4  51                       push ecx
004197c5  8d 4c 24 40              lea ecx, [esp + 0x40]
004197c9  e8 22 79 fe ff           call 0x4010f0
004197ce  6a 32                    push 0x32
004197d0  8d 44 24 04              lea eax, [esp + 4]
004197d4  50                       push eax
004197d5  8d 4c 24 3c              lea ecx, [esp + 0x3c]
004197d9  c7 84 24 58 01 00 00 00 00 00 00 mov dword ptr [esp + 0x158], 0
004197e4  e8 c7 7d fe ff           call 0x4015b0
004197e9  8d 4c 24 34              lea ecx, [esp + 0x34]
004197ed  c7 84 24 50 01 00 00 ff ff ff ff mov dword ptr [esp + 0x150], 0xffffffff
004197f8  e8 73 79 fe ff           call 0x401170
004197fd  8b 8c 24 48 01 00 00     mov ecx, dword ptr [esp + 0x148]
00419804  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041980b  81 c4 54 01 00 00        add esp, 0x154
00419811  c3                       ret
