// FUN_0040ca01 at 0040ca01

void FUN_0040ca01(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *unaff_ESI;
  uint unaff_EDI;
  uint uVar4;
  
  if (unaff_EDI == 0) {
    iVar1 = *unaff_ESI;
  }
  else {
    if ((uint)unaff_ESI[2] < unaff_EDI) {
      iVar1 = FUN_00401086(unaff_EDI);
      uVar3 = unaff_ESI[1] - *unaff_ESI;
      if (*unaff_ESI != 0) {
        uVar4 = uVar3;
        if (unaff_EDI <= uVar3) {
          uVar4 = unaff_EDI;
        }
        uVar2 = 0;
        if (uVar4 != 0) {
          do {
            if ((undefined1 *)(uVar2 + iVar1) != (undefined1 *)0x0) {
              *(undefined1 *)(uVar2 + iVar1) = *(undefined1 *)(uVar2 + *unaff_ESI);
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < uVar4);
        }
        FUN_0056e3b0(*unaff_ESI);
      }
      *unaff_ESI = iVar1;
      unaff_ESI[1] = uVar3 + iVar1;
      unaff_ESI[2] = unaff_EDI;
      return;
    }
    if ((uint)(unaff_ESI[1] - *unaff_ESI) <= unaff_EDI) {
      return;
    }
    iVar1 = *unaff_ESI + unaff_EDI;
  }
  unaff_ESI[1] = iVar1;
  return;
}

