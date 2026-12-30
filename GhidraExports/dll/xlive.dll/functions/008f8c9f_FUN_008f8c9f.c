// FUN_008f8c9f at 008f8c9f

void __thiscall FUN_008f8c9f(int param_1,int param_2,int param_3)

{
  uint uVar1;
  ushort *puVar2;
  
  param_1 = param_2 * 0x80 + 0xa0 + param_1;
  puVar2 = *(ushort **)(param_1 + 0x60);
  uVar1 = (uint)*(byte *)(param_1 + 0x6a);
  if (puVar2 != (ushort *)0x0) {
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      if (((byte)puVar2[1] != 0) && ((param_3 == 0 || ((*puVar2 & 6) != 0)))) {
        if ((5 < (byte)puVar2[1]) && ((*puVar2 & 8) == 0)) {
          *puVar2 = *puVar2 | 8;
          FUN_008f87ef(param_2,puVar2,0);
        }
        if (param_3 != 0) {
          FUN_008f8c65(param_2,puVar2,0);
        }
      }
      puVar2 = puVar2 + 0x9c;
    }
  }
  return;
}

