// FUN_0058f490 at 0058f490

void FUN_0058f490(void)

{
  int iVar1;
  uint uVar2;
  uint *unaff_ESI;
  int iVar3;
  
  if (unaff_ESI[1] != 0) {
    uVar2 = 0;
    if (*unaff_ESI != 0) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 8 + unaff_ESI[1]);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0xc;
      } while (uVar2 < *unaff_ESI);
    }
    FUN_0056e3b0(unaff_ESI[1]);
  }
  return;
}

