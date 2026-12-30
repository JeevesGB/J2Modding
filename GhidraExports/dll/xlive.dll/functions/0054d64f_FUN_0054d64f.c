// FUN_0054d64f at 0054d64f

undefined4 FUN_0054d64f(undefined4 *param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  puVar1 = &DAT_00a6fcf8;
  uVar2 = 0;
  do {
    if (*(int *)(puVar1 + 0x24c) == 3) {
      *param_1 = *(undefined4 *)(puVar1 + 0x240);
      return 0;
    }
    uVar2 = uVar2 + 0x26c;
    puVar1 = puVar1 + 0x26c;
  } while (uVar2 < 0x1360);
  return 0x80004005;
}

