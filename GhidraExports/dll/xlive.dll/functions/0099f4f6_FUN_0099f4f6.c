// FUN_0099f4f6 at 0099f4f6

int __thiscall FUN_0099f4f6(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  ushort *puVar2;
  
  uVar1 = 0;
  if (*(ushort *)(param_1 + 0x14) != 0) {
    puVar2 = *(ushort **)(param_1 + 0x1c);
    do {
      if (*puVar2 == param_2) {
        *param_3 = uVar1;
        return uVar1 * 0x24 + *(int *)(param_1 + 0x1c);
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 0x12;
    } while (uVar1 < *(ushort *)(param_1 + 0x14));
  }
  return 0;
}

