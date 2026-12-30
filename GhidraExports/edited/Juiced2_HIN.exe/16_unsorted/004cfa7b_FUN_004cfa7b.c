// FUN_004cfa7b at 004cfa7b

void FUN_004cfa7b(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  
  uVar2 = 0;
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  iVar1 = *unaff_EDI;
  if (unaff_EDI[1] - iVar1 >> 2 != 0) {
    do {
      FUN_0042a6cb((undefined4 *)(iVar1 + uVar2 * 4));
      FUN_0056f0c0();
      iVar1 = *unaff_EDI;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(unaff_EDI[1] - iVar1 >> 2));
  }
  return;
}

