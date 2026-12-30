// FUN_00950249 at 00950249

undefined4 __thiscall FUN_00950249(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  int local_10;
  
  param_1[9] = param_2;
  iVar1 = FUN_0094dbf3();
  FUN_0090f5b7(3000);
  FUN_009424db(*param_1,extraout_ECX);
  if (local_10 == 0) {
    FUN_0094bd6e();
    FUN_0094bd97();
    if (iVar1 < (int)param_1[8]) {
      param_1[8] = iVar1;
      *(undefined2 *)(param_1[1] + iVar1 * 2) = 0;
    }
    if (iVar1 < (int)param_1[0x29]) {
      FUN_0094fcbd(iVar1,param_1[0x29]);
    }
    FUN_0094dc0a(param_1[0x2a],param_1[0x2b]);
  }
  return 0;
}

