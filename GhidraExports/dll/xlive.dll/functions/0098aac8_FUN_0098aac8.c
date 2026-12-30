// FUN_0098aac8 at 0098aac8

undefined4 FUN_0098aac8(int param_1,int param_2,ushort param_3,int param_4)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      if ((param_1 == *(int *)(param_4 + (uint)uVar1 * 8)) &&
         (param_2 == *(int *)(param_4 + 4 + (uint)uVar1 * 8))) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_3);
  }
  return 0;
}

