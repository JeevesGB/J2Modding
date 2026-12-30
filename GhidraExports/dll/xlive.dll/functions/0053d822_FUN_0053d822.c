// FUN_0053d822 at 0053d822

undefined4 FUN_0053d822(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = &DAT_00a6f0b4;
  while ((iVar1 = FUN_0053bd87(iVar3), iVar1 < 0 || ((puVar2[3] & 1) == 0))) {
    puVar2 = puVar2 + 0x1a0;
    iVar3 = iVar3 + 1;
    if (0xa6f733 < (int)puVar2) {
      return 0;
    }
  }
  return 1;
}

