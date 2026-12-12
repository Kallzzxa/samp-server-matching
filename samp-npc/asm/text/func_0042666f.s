; FUN_0042666f @ 0x0042666f, 61 bytes
0042666f  6a 08                    push 8
00426671  68 00 6a 43 00           push 0x436a00
00426676  e8 61 1f 00 00           call 0x4285dc
0042667b  8b f1                    mov esi, ecx
0042667d  c7 06 f8 69 43 00        mov dword ptr [esi], 0x4369f8
00426683  6a 0e                    push 0xe
00426685  e8 90 13 00 00           call 0x427a1a
0042668a  59                       pop ecx
0042668b  83 65 fc 00              and dword ptr [ebp - 4], 0
0042668f  8b 76 04                 mov esi, dword ptr [esi + 4]
00426692  85 f6                    test esi, esi
00426694  74 07                    je 0x42669d
00426696  56                       push esi
00426697  e8 f1 de ff ff           call 0x42458d
0042669c  59                       pop ecx
0042669d  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
004266a1  e8 06 00 00 00           call 0x4266ac
004266a6  e8 6c 1f 00 00           call 0x428617
004266ab  c3                       ret
