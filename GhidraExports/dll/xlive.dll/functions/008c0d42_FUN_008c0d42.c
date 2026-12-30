// FUN_008c0d42 at 008c0d42

undefined4 FUN_008c0d42(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(DAT_00a7b3a0 + 0x260) != 0) {
    do {
      iVar1 = FUN_008bd26c(uVar2);
      if ((((iVar1 != 0) && (iVar1 = FUN_008c0bf1(uVar2), iVar1 != 0)) && (iVar1 != 1)) &&
         (iVar1 != 3)) {
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(DAT_00a7b3a0 + 0x260));
  }
  return 1;
}

