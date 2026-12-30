// FUN_00918cc6 at 00918cc6

undefined4 * FUN_00918cc6(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_009121c7();
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar2 = puVar1;
  }
  return puVar2;
}

