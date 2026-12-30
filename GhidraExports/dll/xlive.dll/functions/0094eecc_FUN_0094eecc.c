// FUN_0094eecc at 0094eecc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0094eecc(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  
  if ((_DAT_00ab7d20 & 1) == 0) {
    _DAT_00ab7d20 = _DAT_00ab7d20 | 1;
    puVar2 = &DAT_00ab7c80;
    iVar1 = 7;
    do {
      FUN_0093ce6c(puVar2);
      puVar2 = puVar2 + 0x14;
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
    _atexit((_func_4879 *)&LAB_009d7e8f);
  }
  if (DAT_00ab7c7c == 0) {
    puVar2 = &DAT_00ab7c80;
    puVar3 = &DAT_00a6b0ec;
    do {
      FUN_0093cf88(puVar2,*puVar3);
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 0x14;
    } while ((int)puVar3 < 0xa6b10c);
    DAT_00ab7c7c = 1;
  }
  return &DAT_00ab7c80 + param_1 * 0x14;
}

