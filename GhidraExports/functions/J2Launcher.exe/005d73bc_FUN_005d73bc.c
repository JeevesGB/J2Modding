// FUN_005d73bc at 005d73bc

int FUN_005d73bc(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (PTR_FUN_00c1e718 != (undefined *)0x0) {
    (*(code *)PTR_FUN_00c1e718)(param_1);
  }
  iVar1 = 0;
  puVar2 = &DAT_009d9570;
  do {
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((code *)*puVar2 != (code *)0x0) {
      iVar1 = (*(code *)*puVar2)();
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_009d9588);
  if (iVar1 == 0) {
    FUN_005d83c0(&LAB_005da6b6);
    puVar2 = &DAT_009d9444;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < &DAT_009d956c);
    iVar1 = 0;
  }
  return iVar1;
}

