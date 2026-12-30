// FUN_008c0755 at 008c0755

undefined4 * __thiscall FUN_008c0755(int param_1,uint param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  if (param_2 < *(uint *)(param_1 + 0x40)) {
    puVar1 = (uint *)(param_1 + 0x20);
    puVar3 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
    if (param_2 != 0) {
      do {
        puVar2 = (undefined4 *)0x0;
        if (puVar3 == (undefined4 *)0x0) break;
        puVar3 = (undefined4 *)((uint)*puVar3 & -(uint)((uint *)*puVar3 != puVar1));
        param_2 = param_2 - 1;
        puVar2 = puVar3;
      } while (param_2 != 0);
      puVar3 = puVar2;
      if (param_2 != 0) {
        return (undefined4 *)0x0;
      }
    }
  }
  return puVar3;
}

