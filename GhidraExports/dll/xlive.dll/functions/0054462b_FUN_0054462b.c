// FUN_0054462b at 0054462b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054462b(int param_1)

{
  undefined4 *puVar1;
  
  if (DAT_00a6f958 < 0x10) {
    InterlockedIncrement((LONG *)(param_1 + 4));
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if ((*(uint *)(param_1 + 8) & 0x8000000) == 0) {
      puVar1 = (undefined4 *)*puVar1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 **)(DAT_00a6f914 + DAT_00a6f958 * 4) = puVar1;
      (&DAT_00a6f918)[DAT_00a6f958] = param_1;
      DAT_00a6f958 = DAT_00a6f958 + 1;
      FUN_008c9297(8);
      FUN_0044fc25();
    }
  }
  else {
    _DAT_00a6f95c = _DAT_00a6f95c | 4;
  }
  return;
}

