// FUN_0099f17a at 0099f17a

int __thiscall FUN_0099f17a(undefined4 *param_1,uint param_2)

{
  ushort *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_1[2] != 0) {
    puVar2 = (undefined4 *)*param_1;
    uVar3 = 0;
    do {
      puVar1 = (ushort *)*puVar2;
      if (param_2 < *puVar1 + uVar3) {
        return (param_2 - uVar3) * 0x26 + *(int *)(((undefined4 *)*param_1)[uVar4] + 2);
      }
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 1;
      uVar3 = *puVar1 + uVar3;
    } while (uVar4 < (uint)param_1[2]);
  }
  return 0;
}

