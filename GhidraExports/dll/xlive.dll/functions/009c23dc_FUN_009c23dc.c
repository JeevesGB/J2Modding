// FUN_009c23dc at 009c23dc

void __fastcall FUN_009c23dc(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0048cf4c;
  if ((param_1[1] != 0) && (param_1[1] != -8)) {
    iVar1 = FUN_00891df3(param_1);
    if (-1 < iVar1) {
      FUN_00945542(*(undefined4 *)(param_1[1] + 4));
    }
  }
  DAT_00abe94c = DAT_00abe94c + -1;
  if (DAT_00abe94c == 0) {
    FUN_00946d63(L"AsyncReturnXUIObject");
  }
  *param_1 = &PTR_FUN_0048d6bc;
  return;
}

