// FUN_009c7fed at 009c7fed

undefined4 __thiscall FUN_009c7fed(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (((param_2 == *(int *)(param_1 + 8)) && (uVar1 = FUN_00889e93(param_2), -1 < (int)uVar1)) &&
     (uVar1 < 4)) {
    uVar2 = FUN_0086b92a(2,*(undefined4 *)(&DAT_0048d300 + uVar1 * 0xc));
    FUN_009c7ce5(uVar2);
    *param_4 = 1;
    return 0;
  }
  *param_4 = 0;
  return 0;
}

