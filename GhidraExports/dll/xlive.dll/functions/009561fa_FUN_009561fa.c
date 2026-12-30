// FUN_009561fa at 009561fa

undefined4 __fastcall FUN_009561fa(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1[1] != 0) {
    iVar1 = FUN_0093e6ab(param_1[1]);
    if (iVar1 != 0) {
      iVar1 = FUN_0093915f(*param_1,param_1[1]);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}

