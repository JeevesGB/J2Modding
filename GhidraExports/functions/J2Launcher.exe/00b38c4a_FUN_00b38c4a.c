// FUN_00b38c4a at 00b38c4a

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b38c4a(int param_1)

{
  code *pcVar1;
  int iVar2;
  size_t sVar3;
  char *_Str;
  undefined4 local_12c;
  char local_128 [260];
  undefined1 local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x10012188;
  uStack_c = 0xb38c59;
  local_20 = _DAT_10014184 ^ (uint)&stack0xfffffffc;
  if (_DAT_10014b3c == (code *)0x0) {
    if (param_1 == 1) {
      local_12c = 0x10011ff0;
    }
    else {
      local_12c = 0x100120b0;
    }
    local_24 = 0;
    iVar2 = (*_DAT_10011040)();
    if (iVar2 == 0) {
      FUN_00b38da4();
    }
    _Str = local_128;
    sVar3 = _strlen(_Str);
    if (0x3c < sVar3 + 0xb) {
      sVar3 = _strlen(_Str);
      _Str = &stack0xfffffea7 + sVar3;
      _strncpy(_Str,(char *)0x10011f50,3);
    }
    _strlen(_Str);
    local_1c = &stack0xfffffec8;
    FUN_00b38da4();
    FUN_00b38db4();
    FUN_00b38db4();
    FUN_00b38db4();
    FUN_00b38db4(&stack0xfffffec8,0x10011f30);
    FUN_00b38db4(&stack0xfffffec8,local_12c);
    ___crtMessageBoxA(&stack0xfffffec8,(LPCSTR)0x10011f08,0x12010);
  }
  else {
    local_8 = 0;
    (*_DAT_10014b3c)();
    local_8 = 0xffffffff;
  }
  __exit();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

