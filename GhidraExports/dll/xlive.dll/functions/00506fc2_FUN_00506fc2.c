// FUN_00506fc2 at 00506fc2

int __thiscall FUN_00506fc2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = FUN_0092150a(param_2,param_3,param_4);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_009201cc((int *)(param_1 + 0xc));
    if (iVar1 < 0) {
      FUN_009200c8();
      return iVar1;
    }
  }
  return 0;
}

