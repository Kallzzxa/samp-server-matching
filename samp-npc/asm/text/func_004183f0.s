; FUN_004183f0 @ 0x004183f0, 54 bytes
004183f0  56                       push esi
004183f1  57                       push edi
004183f2  66 8b 7c 24 0c           mov di, word ptr [esp + 0xc]
004183f7  0f b7 d7                 movzx edx, di
004183fa  6b d2 19                 imul edx, edx, 0x19
004183fd  8d 81 a2 0f 00 00        lea eax, [ecx + 0xfa2]
00418403  2b d0                    sub edx, eax
00418405  8d b4 0a bb 0f 00 00     lea esi, [edx + ecx + 0xfbb]
0041840c  8d 64 24 00              lea esp, [esp]
00418410  8a 10                    mov dl, byte ptr [eax]
00418412  88 14 06                 mov byte ptr [esi + eax], dl
00418415  40                       inc eax
00418416  84 d2                    test dl, dl
00418418  75 f6                    jne 0x418410
0041841a  66 89 b9 a0 0f 00 00     mov word ptr [ecx + 0xfa0], di
00418421  5f                       pop edi
00418422  5e                       pop esi
00418423  c2 04 00                 ret 4
