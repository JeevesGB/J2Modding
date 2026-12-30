// FUN_00833863 at 00833863

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00833863(int param_1)

{
  int iVar1;
  int unaff_ESI;
  int *unaff_EDI;
  int local_8;
  
  *(int **)(unaff_ESI + 0x68) = unaff_EDI;
  if ((*(byte *)(*(int *)(unaff_ESI + 0x14) + 0xc) & 2) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(unaff_ESI + 0x14) + 4;
  }
  iVar1 = FUN_008336e4(*(undefined4 *)(*unaff_EDI + 0xc),local_8);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_ESI + 0x5c) = 0xf;
LAB_008338a2:
    if (param_1 == 0) {
      return 0;
    }
    iVar1 = (**(code **)(unaff_ESI + 0x20))(0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (0 < iVar1) {
    *(undefined4 *)(unaff_ESI + 0x5c) = 0xb;
    goto LAB_008338a2;
  }
  if (*(int *)(*unaff_EDI + 0x10) != 0) {
    iVar1 = FUN_008336e4(*(int *)(*unaff_EDI + 0x10),local_8);
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_ESI + 0x5c) = 0x10;
    }
    else {
      if (-1 < iVar1) goto LAB_008338fb;
      *(undefined4 *)(unaff_ESI + 0x5c) = 0xc;
    }
    if ((param_1 == 0) || (iVar1 = (**(code **)(unaff_ESI + 0x20))(0), iVar1 == 0)) {
      return 0;
    }
  }
LAB_008338fb:
  *(undefined4 *)(unaff_ESI + 0x68) = 0;
  return 1;
}

