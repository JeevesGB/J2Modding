// FUN_009b840a at 009b840a

undefined4 __thiscall FUN_009b840a(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  
  *(undefined4 *)(param_3 + 4) = 0;
  puVar1 = (uint *)(param_1 + 0x38);
  while ((uint *)*puVar1 != puVar1) {
    *(uint *)(param_3 + 4) = (-(uint)((uint *)*puVar1 != puVar1) & *puVar1) - 4;
    iVar2 = FUN_009bad0e(param_2);
    if (iVar2 != 0) {
      return 1;
    }
  }
  if (((*(byte *)(param_1 + 0x9c) & 0x20) != 0) && (*(int *)(param_1 + 0x88) == 0)) {
    FUN_009b82a8(param_2);
    *(undefined4 *)(param_1 + 0x94) = 3;
    return 1;
  }
  return 0;
}

