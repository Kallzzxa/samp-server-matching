; __frnd @ 0x00431d67, 17 bytes
00431d67  51                       push ecx
00431d68  51                       push ecx
00431d69  dd 44 24 0c              fld qword ptr [esp + 0xc]
00431d6d  d9 fc                    frndint
00431d6f  dd 1c 24                 fstp qword ptr [esp]
00431d72  dd 04 24                 fld qword ptr [esp]
00431d75  59                       pop ecx
00431d76  59                       pop ecx
00431d77  c3                       ret
