// __memicmp at 007c7f32

/* Library Function - Single Match
    __memicmp
   
   Library: Visual Studio 2003 Release */

int __cdecl __memicmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  int iVar1;
  pthreadlocinfo ptVar2;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  iVar1 = FUN_005db121();
  ptVar2 = *(pthreadlocinfo *)(iVar1 + 100);
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_00ae99b4) {
    ptVar2 = ___updatetlocinfo();
  }
  if (ptVar2->lc_category[0].wlocale == (wchar_t *)0x0) {
    local_8 = ___ascii_memicmp(_Buf1,_Buf2,_Size);
  }
  else {
    while ((_Size != 0 && (_Size = _Size - 1, local_8 == local_c))) {
      local_8 = ___tolower_mt(ptVar2,*(undefined1 *)_Buf1);
      _Buf1 = (void *)((int)_Buf1 + 1);
      local_c = ___tolower_mt(ptVar2,*(undefined1 *)_Buf2);
      _Buf2 = (void *)((int)_Buf2 + 1);
    }
    local_8 = local_8 - local_c;
  }
  return local_8;
}

