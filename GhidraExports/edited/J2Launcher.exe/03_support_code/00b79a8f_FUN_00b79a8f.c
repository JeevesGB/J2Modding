// FUN_00b79a8f at 00b79a8f

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00b79a8f(int param_1)

{
  code *pcVar1;
  HLOCAL pvVar2;
  size_t sVar3;
  char *_Str;
  undefined **local_12c;
  char local_128 [260];
  undefined1 local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0040e7d0;
  uStack_c = 0xb79a9e;
  local_20 = DAT_004574f8 ^ (uint)&stack0xfffffffc;
  if (DAT_00459688 == (code *)0x0) {
    if (param_1 == 1) {
      local_12c = &PTR_DAT_0040e638;
    }
    else {
      local_12c = &PTR_DAT_0040e6f8;
    }
    local_24 = 0;
    pvVar2 = LocalFree((HLOCAL)0x0);
    if (pvVar2 == (HLOCAL)0x0) {
      FUN_00b7414c();
    }
    _Str = local_128;
    sVar3 = _strlen(_Str);
    if (0x3c < sVar3 + 0xb) {
      sVar3 = _strlen(_Str);
      _Str = &stack0xfffffea7 + sVar3;
      _strncpy(_Str,(char *)&PTR_s_A_0040db78,3);
    }
    _strlen(_Str);
    local_1c = &stack0xfffffec8;
    FUN_00b7414c();
    FUN_00b7415c();
    FUN_00b7415c();
    FUN_00b7415c();
    FUN_00b7415c(&stack0xfffffec8,&PTR_DAT_0040db58);
    FUN_00b7415c(&stack0xfffffec8,local_12c);
    ___crtMessageBoxA(&stack0xfffffec8,(LPCSTR)&PTR_DAT_0040db30,0x12010);
  }
  else {
    local_8 = (undefined *)0x0;
    (*DAT_00459688)();
    local_8 = (undefined *)0xffffffff;
  }
  __exit();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

