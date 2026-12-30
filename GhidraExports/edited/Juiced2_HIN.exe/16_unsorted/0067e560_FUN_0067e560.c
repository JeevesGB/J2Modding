// FUN_0067e560 at 0067e560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067e560(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *unaff_ESI;
  
  iVar2 = *unaff_ESI;
  _DAT_007a0fd4 = _DAT_007a0fd4 + -1;
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *unaff_ESI = 0;
  }
  return;
}

