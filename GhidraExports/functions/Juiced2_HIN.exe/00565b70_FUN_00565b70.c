// FUN_00565b70 at 00565b70

void FUN_00565b70(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_ESI + 0x48);
  if (iVar2 != 0) {
    FUN_00562900(iVar2);
    FUN_0056e3b0(iVar2);
    *(undefined4 *)(unaff_ESI + 0x48) = 0;
  }
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x1d0,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    uVar3 = FUN_00562860(unaff_ESI);
    *(undefined4 *)(unaff_ESI + 0x48) = uVar3;
    return;
  }
  *(undefined4 *)(unaff_ESI + 0x48) = 0;
  return;
}

