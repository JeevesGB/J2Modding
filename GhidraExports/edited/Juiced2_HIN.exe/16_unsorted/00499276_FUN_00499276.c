// FUN_00499276 at 00499276

void FUN_00499276(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == *unaff_ESI + iVar1 * 8) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00499c86(uVar3);
  }
  piVar2 = (int *)unaff_ESI[1];
  unaff_ESI[1] = (int)(piVar2 + 2);
  if (piVar2 != (int *)0x0) {
    iVar1 = *param_1;
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    piVar2[1] = param_1[1];
  }
  return;
}

