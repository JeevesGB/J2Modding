// FUN_004c291d at 004c291d

undefined4 FUN_004c291d(void)

{
  undefined4 in_EAX;
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_00a0376d;
  for (iVar1 = 0x800; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return in_EAX;
}

