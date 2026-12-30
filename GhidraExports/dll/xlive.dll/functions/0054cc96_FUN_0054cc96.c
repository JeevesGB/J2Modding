// FUN_0054cc96 at 0054cc96

void FUN_0054cc96(wchar_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  wchar_t *pwVar3;
  int local_8;
  
  local_8 = 0;
  pwVar3 = param_1;
  if (param_1 == (wchar_t *)0x0) {
    pwVar3 = L"XLive";
  }
  if (DAT_00a6fc88 == 0) {
    DAT_00a6fc88 = 1;
    FUN_0054c0f0();
    FUN_0054c970();
  }
  iVar1 = FUN_00543057(0,0x14,&local_8);
  if (-1 < iVar1) {
    *(wchar_t **)(local_8 + 0xc) = pwVar3;
    iVar1 = FUN_00543057(0,4,local_8 + 8);
    if (iVar1 < 0) {
      FUN_005430c2(local_8);
      local_8 = 0;
    }
    else {
      uVar2 = FUN_0054c577(pwVar3);
      **(undefined4 **)(local_8 + 8) = uVar2;
      FUN_004fe1ea(local_8);
      FUN_0054c3d0(0);
      iVar1 = FUN_0054c4cb(&param_1);
      if ((-1 < iVar1) && (param_1 == (wchar_t *)0x1)) {
        FUN_0054c3d0(1);
      }
    }
  }
  FUN_0054cbf7(pwVar3);
  return;
}

