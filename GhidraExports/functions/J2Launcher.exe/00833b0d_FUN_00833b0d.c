// FUN_00833b0d at 00833b0d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00833b0d(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  int *unaff_EDI;
  undefined4 local_8;
  
  if ((*(byte *)(*(int *)(unaff_ESI + 0x14) + 0xc) & 2) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(unaff_ESI + 0x14) + 4;
  }
  iVar1 = FUN_008336e4(**(undefined4 **)(*unaff_EDI + 0x10),local_8);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_ESI + 0x5c) = 0xd;
LAB_00833b4b:
    *(int **)(unaff_ESI + 0x60) = unaff_EDI;
    iVar1 = (**(code **)(unaff_ESI + 0x20))(0);
    if (iVar1 != 0) goto LAB_00833b59;
LAB_00833b9a:
    uVar2 = 0;
  }
  else {
    if (0 < iVar1) {
      *(undefined4 *)(unaff_ESI + 0x5c) = 9;
      goto LAB_00833b4b;
    }
LAB_00833b59:
    iVar1 = FUN_008336e4(*(undefined4 *)(*(int *)(*unaff_EDI + 0x10) + 4),local_8);
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_ESI + 0x5c) = 0xe;
LAB_00833b8c:
      *(int **)(unaff_ESI + 0x60) = unaff_EDI;
      iVar1 = (**(code **)(unaff_ESI + 0x20))(0);
      if (iVar1 == 0) goto LAB_00833b9a;
    }
    else if (iVar1 < 0) {
      *(undefined4 *)(unaff_ESI + 0x5c) = 10;
      goto LAB_00833b8c;
    }
    uVar2 = 1;
  }
  return uVar2;
}

