// FUN_008c0c58 at 008c0c58

bool FUN_008c0c58(void)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = 0;
  bVar3 = false;
  if (*(int *)(DAT_00a7b3a0 + 0x260) != 0) {
    do {
      if (bVar3 != false) {
        return bVar3;
      }
      iVar1 = FUN_008bd26c(uVar2);
      if (iVar1 != 0) {
        iVar1 = FUN_008c0bf1(uVar2);
        bVar3 = iVar1 == 9;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(DAT_00a7b3a0 + 0x260));
  }
  return bVar3;
}

