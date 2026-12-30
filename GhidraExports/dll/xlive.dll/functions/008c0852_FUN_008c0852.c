// FUN_008c0852 at 008c0852

void __thiscall FUN_008c0852(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar1 = (uint *)(param_1 + 0x20);
  uVar2 = 0;
  puVar3 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
  if (*(uint *)(param_1 + 0x40) != 0) {
    do {
      if (puVar3 == (undefined4 *)0x0) {
        return;
      }
      if ((puVar3[2] == param_2) && (puVar3[3] == param_3)) {
        return;
      }
      uVar2 = uVar2 + 1;
      puVar3 = (undefined4 *)((uint)*puVar3 & -(uint)((uint *)*puVar3 != puVar1));
    } while (uVar2 < *(uint *)(param_1 + 0x40));
  }
  return;
}

