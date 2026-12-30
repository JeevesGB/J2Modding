// FUN_009c7fae at 009c7fae

undefined4 __thiscall
FUN_009c7fae(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = FUN_0093915f(*(undefined4 *)(param_1 + 8),*param_3);
  if (iVar1 == 0) {
    FUN_009c7ce5(&DAT_00402c3c);
    *param_4 = 1;
  }
  else {
    *param_4 = 0;
  }
  return 0;
}

