// FUN_009c7f2e at 009c7f2e

undefined4 __thiscall FUN_009c7f2e(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if (param_2 == *(int *)(param_1 + 8)) {
    *param_4 = 1;
    if (*param_3 < 4) {
      uVar1 = FUN_0086b92a(2,*(undefined4 *)(&DAT_0048d300 + *param_3 * 0xc));
      FUN_009c7ce5(uVar1);
    }
  }
  return 0;
}

