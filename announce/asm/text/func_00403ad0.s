; FUN_00403ad0 @ 0x00403ad0, 59 bytes
00403ad0  68 24 3b 40 00           push 0x403b24
00403ad5  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00403adb  50                       push eax
00403adc  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00403ae0  89 6c 24 10              mov dword ptr [esp + 0x10], ebp
00403ae4  8d 6c 24 10              lea ebp, [esp + 0x10]
00403ae8  2b e0                    sub esp, eax
00403aea  53                       push ebx
00403aeb  56                       push esi
00403aec  57                       push edi
00403aed  8b 45 f8                 mov eax, dword ptr [ebp - 8]
00403af0  89 65 e8                 mov dword ptr [ebp - 0x18], esp
00403af3  50                       push eax
00403af4  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00403af7  c7 45 fc ff ff ff ff     mov dword ptr [ebp - 4], 0xffffffff
00403afe  89 45 f8                 mov dword ptr [ebp - 8], eax
00403b01  8d 45 f0                 lea eax, [ebp - 0x10]
00403b04  64 a3 00 00 00 00        mov dword ptr fs:[0], eax
00403b0a  c3                       ret
