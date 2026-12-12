; CatchIt @ 0x00429ec8, 103 bytes
00429ec8  55                       push ebp
00429ec9  8b ec                    mov ebp, esp
00429ecb  85 c9                    test ecx, ecx
00429ecd  74 0d                    je 0x429edc
00429ecf  53                       push ebx
00429ed0  ff 75 08                 push dword ptr [ebp + 8]
00429ed3  8b d6                    mov edx, esi
00429ed5  e8 72 fe ff ff           call 0x429d4c
00429eda  59                       pop ecx
00429edb  59                       pop ecx
00429edc  83 7d 1c 00              cmp dword ptr [ebp + 0x1c], 0
00429ee0  ff 75 08                 push dword ptr [ebp + 8]
00429ee3  75 03                    jne 0x429ee8
00429ee5  56                       push esi
00429ee6  eb 03                    jmp 0x429eeb
00429ee8  ff 75 1c                 push dword ptr [ebp + 0x1c]
00429eeb  e8 34 ad ff ff           call 0x424c24
00429ef0  ff 37                    push dword ptr [edi]
00429ef2  ff 75 14                 push dword ptr [ebp + 0x14]
00429ef5  ff 75 10                 push dword ptr [ebp + 0x10]
00429ef8  56                       push esi
00429ef9  e8 58 fb ff ff           call 0x429a56
00429efe  8b 47 04                 mov eax, dword ptr [edi + 4]
00429f01  68 00 01 00 00           push 0x100
00429f06  ff 75 18                 push dword ptr [ebp + 0x18]
00429f09  40                       inc eax
00429f0a  ff 75 14                 push dword ptr [ebp + 0x14]
00429f0d  89 46 08                 mov dword ptr [esi + 8], eax
00429f10  ff 75 0c                 push dword ptr [ebp + 0xc]
00429f13  8b 4b 0c                 mov ecx, dword ptr [ebx + 0xc]
00429f16  56                       push esi
00429f17  ff 75 08                 push dword ptr [ebp + 8]
00429f1a  e8 69 fc ff ff           call 0x429b88
00429f1f  83 c4 28                 add esp, 0x28
00429f22  85 c0                    test eax, eax
00429f24  74 07                    je 0x429f2d
00429f26  56                       push esi
00429f27  50                       push eax
00429f28  e8 c0 ac ff ff           call 0x424bed
00429f2d  5d                       pop ebp
00429f2e  c3                       ret
