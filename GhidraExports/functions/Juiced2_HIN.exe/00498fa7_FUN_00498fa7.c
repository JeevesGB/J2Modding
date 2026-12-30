// FUN_00498fa7 at 00498fa7

void FUN_00498fa7(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == *unaff_ESI + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_004996b4(uVar3);
  }
  piVar2 = (int *)unaff_ESI[1];
  unaff_ESI[1] = (int)(piVar2 + 1);
  if ((piVar2 != (int *)0x0) && (iVar1 = *param_1, *piVar2 = iVar1, iVar1 != 0)) {
    FUN_0056f0c0();
  }
  return;
}

