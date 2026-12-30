// FUN_00542100 at 00542100

void FUN_00542100(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_EDI;
  
  iVar4 = unaff_EDI[0x2f] + -1;
  *unaff_EDI = CJETSndSource_Base_OS_Resident3d::vftable;
  if (-1 < iVar4) {
    iVar5 = iVar4 * 0x2c;
    do {
      iVar1 = (**(code **)(*(int *)(unaff_EDI[0x30] + iVar5) + 0x38))();
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(*(int *)(unaff_EDI[0x30] + iVar5) + 0x38))();
        (**(code **)(*piVar2 + 8))(piVar2);
        puVar3 = (undefined4 *)(**(code **)(*(int *)(unaff_EDI[0x30] + iVar5) + 0x2c))();
        *puVar3 = 0;
      }
      piVar2 = (int *)(**(code **)(*(int *)(unaff_EDI[0x30] + iVar5) + 0x34))();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x48))(piVar2);
        piVar2 = (int *)(**(code **)(*(int *)(unaff_EDI[0x30] + iVar5) + 0x34))();
        (**(code **)(*piVar2 + 8))(piVar2);
        puVar3 = (undefined4 *)(**(code **)(*(int *)(unaff_EDI[0x30] + iVar5) + 0x28))();
        *puVar3 = 0;
      }
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + -0x2c;
    } while (-1 < iVar4);
  }
  FUN_005401a0(unaff_EDI);
  return;
}

