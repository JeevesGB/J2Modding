// FUN_0094f0d5 at 0094f0d5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0094f0d5(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  
  if ((_DAT_00ab7d78 & 1) == 0) {
    _DAT_00ab7d78 = _DAT_00ab7d78 | 1;
    puVar2 = &DAT_00ab7d28;
    iVar1 = 3;
    do {
      FUN_0093ce6c(puVar2);
      puVar2 = puVar2 + 0x14;
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
    _atexit((_func_4879 *)&LAB_009d7ea3);
  }
  if (DAT_00ab7d24 == 0) {
    puVar2 = &DAT_00ab7d28;
    puVar3 = &DAT_00a6b10c;
    do {
      FUN_0093cf88(puVar2,*puVar3);
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 0x14;
    } while ((int)puVar3 < 0xa6b11c);
    DAT_00ab7d24 = 1;
  }
  return &DAT_00ab7d28 + param_1 * 0x14;
}

