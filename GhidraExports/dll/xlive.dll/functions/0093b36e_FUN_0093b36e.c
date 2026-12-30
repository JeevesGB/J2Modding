// FUN_0093b36e at 0093b36e

undefined4
FUN_0093b36e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  FUN_00939082(param_1,*(undefined4 *)(param_2 + 4),&local_8);
  if ((local_8 == 0) && (FUN_009390c8(param_1,*(undefined4 *)(param_2 + 4),&local_8), local_8 == 0))
  {
    return 0x80004005;
  }
  uVar1 = FUN_0093a270(local_8,param_2,param_3,param_4,param_5);
  return uVar1;
}

