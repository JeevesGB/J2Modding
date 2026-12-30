// FUN_007c132e at 007c132e

undefined4 FUN_007c132e(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0xbc) != 0) && ((*(byte *)(param_1 + 0x30) & 1) == 0)) {
    uVar1 = FUN_007bd500(param_1);
    if ((uVar1 & 0x3000) == 0) {
      uVar1 = FUN_007bd500(param_1);
      if ((uVar1 & 0x4000) == 0) {
        FUN_007c131b(*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xbc));
        return 1;
      }
    }
  }
  return 0;
}

