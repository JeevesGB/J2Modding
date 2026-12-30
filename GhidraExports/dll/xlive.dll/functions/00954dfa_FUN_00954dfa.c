// FUN_00954dfa at 00954dfa

undefined4 __fastcall FUN_00954dfa(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1[2] != 0) {
    iVar1 = FUN_0093e6ab(param_1[2]);
    if (iVar1 != 0) {
      iVar1 = FUN_0093915f(*param_1,param_1[2]);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}

