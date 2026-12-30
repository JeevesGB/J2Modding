// FUN_0099f0eb at 0099f0eb

int __thiscall FUN_0099f0eb(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_8;
  
  local_8 = 0;
  if (param_1[2] != 0) {
    puVar4 = (undefined4 *)*param_1;
    do {
      uVar3 = (uint)*(ushort *)*puVar4;
      uVar1 = 0;
      if (uVar3 != 0) {
        piVar2 = *(int **)((ushort *)*puVar4 + 1);
        do {
          if (param_2 == *piVar2) {
            return uVar1 * 0x26 + *(int *)(((undefined4 *)*param_1)[local_8] + 2);
          }
          uVar1 = uVar1 + 1;
          piVar2 = (int *)((int)piVar2 + 0x26);
        } while (uVar1 < uVar3);
      }
      local_8 = local_8 + 1;
      puVar4 = puVar4 + 1;
    } while (local_8 < (uint)param_1[2]);
  }
  return 0;
}

