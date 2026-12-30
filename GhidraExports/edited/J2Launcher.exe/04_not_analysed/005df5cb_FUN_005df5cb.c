// FUN_005df5cb at 005df5cb

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_005df5cb(int param_1)

{
  code *pcVar1;
  int iVar2;
  size_t sVar3;
  char *_Str;
  char *local_12c;
  char local_128 [260];
  undefined1 local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00c6d738;
  uStack_c = 0x5df5da;
  local_20 = DAT_00ae97c4 ^ (uint)&stack0xfffffffc;
  if (DAT_00a12020 == (code *)0x0) {
    if (param_1 == 1) {
      local_12c = s_A_buffer_overrun_has_been_detect_00c6d5a0;
    }
    else {
      local_12c = s_A_security_error_of_unknown_caus_00c6d660;
    }
    local_24 = 0;
    iVar2 = (*DAT_00cc7496)();
    if (iVar2 == 0) {
      FUN_005d8620();
    }
    _Str = local_128;
    sVar3 = _strlen(_Str);
    if (0x3c < sVar3 + 0xb) {
      sVar3 = _strlen(_Str);
      _Str = &stack0xfffffea7 + sVar3;
      _strncpy(_Str,&DAT_00c6cf80,3);
    }
    _strlen(_Str);
    local_1c = &stack0xfffffec8;
    FUN_005d8620();
    FUN_005d8630();
    FUN_005d8630();
    FUN_005d8630();
    FUN_005d8630(&stack0xfffffec8,&DAT_00c6cf60);
    FUN_005d8630(&stack0xfffffec8,local_12c);
    ___crtMessageBoxA(&stack0xfffffec8,s_Microsoft_Visual_C___Runtime_Lib_00c6cf38,0x12010);
  }
  else {
    local_8 = (undefined *)0x0;
    (*DAT_00a12020)();
    local_8 = (undefined *)0xffffffff;
  }
  __exit();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

