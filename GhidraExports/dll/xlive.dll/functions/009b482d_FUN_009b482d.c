// FUN_009b482d at 009b482d

void __thiscall FUN_009b482d(int param_1,short param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  short sVar3;
  
  sVar3 = FUN_009b28ec(param_3);
  param_2 = param_2 - sVar3;
  if (0x7fff < (ushort)(*(short *)(param_1 + 0x31c) - param_2)) {
    puVar1 = (undefined4 *)(param_1 + 0x2fc);
    *(short *)(param_1 + 0x31c) = param_2;
    puVar2 = (undefined4 *)*puVar1;
    while ((puVar2 != puVar1 &&
           (0x7fff < (ushort)(*(short *)((-(uint)((undefined4 *)*puVar1 != puVar1) & (uint)*puVar1)
                                        + 0x140) - param_2)))) {
      FUN_009b7da1();
      if ((undefined4 *)*puVar1 != puVar1) {
        FUN_009ad434((undefined4 *)*puVar1);
      }
      FUN_009b1596();
      *(short *)(param_1 + 0x322) = *(short *)(param_1 + 0x322) + 1;
      puVar2 = (undefined4 *)*puVar1;
    }
  }
  return;
}

