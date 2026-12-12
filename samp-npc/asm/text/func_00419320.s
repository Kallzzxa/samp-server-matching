; FUN_00419320 @ 0x00419320, 119 bytes
00419320  6a ff                    push -1
00419322  68 eb 4a 43 00           push 0x434aeb
00419327  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041932d  50                       push eax
0041932e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00419335  81 ec 18 01 00 00        sub esp, 0x118
0041933b  8b 84 24 28 01 00 00     mov eax, dword ptr [esp + 0x128]
00419342  8b 08                    mov ecx, dword ptr [eax]
00419344  8b 40 04                 mov eax, dword ptr [eax + 4]
00419347  99                       cdq
00419348  83 e2 07                 and edx, 7
0041934b  03 c2                    add eax, edx
0041934d  c1 f8 03                 sar eax, 3
00419350  6a 00                    push 0
00419352  40                       inc eax
00419353  50                       push eax
00419354  51                       push ecx
00419355  8d 4c 24 10              lea ecx, [esp + 0x10]
00419359  e8 92 7d fe ff           call 0x4010f0
0041935e  6a 01                    push 1
00419360  6a 08                    push 8
00419362  8d 44 24 0b              lea eax, [esp + 0xb]
00419366  50                       push eax
00419367  8d 4c 24 10              lea ecx, [esp + 0x10]
0041936b  c7 84 24 2c 01 00 00 00 00 00 00 mov dword ptr [esp + 0x12c], 0
00419376  e8 b5 7e fe ff           call 0x401230
0041937b  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00419381  8b 09                    mov ecx, dword ptr [ecx]
00419383  8b 11                    mov edx, dword ptr [ecx]
00419385  6a 00                    push 0
00419387  68 f4 01 00 00           push 0x1f4
0041938c  ff 52 08                 call dword ptr [edx + 8]
0041938f  6a 01                    push 1
00419391  e8 df ce 00 00           call 0x426275
00419396  cc                       int3
