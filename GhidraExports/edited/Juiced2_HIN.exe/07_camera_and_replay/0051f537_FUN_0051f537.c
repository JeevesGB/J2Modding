// FUN_0051f537 at 0051f537

undefined4 FUN_0051f537(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = &DAT_0076c914;
  do {
    piVar4[1] = (int)((float)piVar4[-1] / (float)*piVar4);
    piVar4 = piVar4 + 3;
  } while ((int)piVar4 < 0x76cb90);
  iVar5 = 0;
  do {
    if ((float)(&DAT_0076c924)[iVar5 * 3] <= (float)(&DAT_0076c918)[iVar5 * 3] &&
        (float)(&DAT_0076c918)[iVar5 * 3] != (float)(&DAT_0076c924)[iVar5 * 3]) {
      uVar1 = (&DAT_0076c910)[iVar5 * 3];
      uVar2 = (&DAT_0076c914)[iVar5 * 3];
      uVar3 = (&DAT_0076c918)[iVar5 * 3];
      (&DAT_0076c910)[iVar5 * 3] = (&DAT_0076c91c)[iVar5 * 3];
      (&DAT_0076c914)[iVar5 * 3] = (&DAT_0076c920)[iVar5 * 3];
      (&DAT_0076c918)[iVar5 * 3] = (&DAT_0076c924)[iVar5 * 3];
      (&DAT_0076c91c)[iVar5 * 3] = uVar1;
      (&DAT_0076c920)[iVar5 * 3] = uVar2;
      (&DAT_0076c924)[iVar5 * 3] = uVar3;
      iVar5 = -1;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x34);
  return param_1;
}

