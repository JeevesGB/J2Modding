// FUN_006abd07 at 006abd07

void FUN_006abd07(void)

{
  if (DAT_00796c88 == (undefined4 *)0x0) {
    DAT_00796c88 = (undefined4 *)(*(code *)PTR__malloc_007651bc)(4);
    if (DAT_00796c88 == (undefined4 *)0x0) {
      DAT_00796c88 = (undefined4 *)0x0;
    }
    else {
      *DAT_00796c88 = 0;
    }
  }
  return;
}

