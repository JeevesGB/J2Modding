// FUN_0098aa7e at 0098aa7e

undefined4 FUN_0098aa7e(ushort param_1,int param_2,ushort param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  if (param_1 != 0) {
    do {
      uVar1 = 0;
      if (param_3 == 0) {
        return 0;
      }
      while (*(int *)(param_2 + (uint)uVar2 * 4) != *(int *)(param_4 + (uint)uVar1 * 4)) {
        uVar1 = uVar1 + 1;
        if (param_3 <= uVar1) {
          return 0;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_1);
  }
  return 1;
}

