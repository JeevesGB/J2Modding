// FUN_00adfa77 at 00adfa77

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00adfa77(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar2 = (uint *)&DAT_1000a040;
  do {
    uVar3 = *puVar2;
    if (uVar3 != 0) {
      if (uVar3 < uVar3 + 0x480) {
        iVar1 = uVar3 + 0xc;
        do {
          if (*(int *)(iVar1 + -4) != 0) {
            (*_DAT_10006068)(iVar1);
          }
          uVar3 = uVar3 + 0x24;
          iVar1 = iVar1 + 0x24;
        } while (uVar3 < *puVar2 + 0x480);
      }
      FUN_00ae0551(*puVar2);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x1000a140);
  return;
}

