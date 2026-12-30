// FUN_0099f3c7 at 0099f3c7

undefined4 FUN_0099f3c7(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      if (param_1 == *(int *)(param_3 + uVar1 * 4)) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return 0;
}

