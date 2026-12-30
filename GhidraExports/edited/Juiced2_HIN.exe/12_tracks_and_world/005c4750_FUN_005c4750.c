// FUN_005c4750 at 005c4750

void FUN_005c4750(void)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  
  *(undefined ***)(unaff_ESI + -0x28) = jet::public_interface::ITriggerMgr::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x24) + 4) + -0x24 + unaff_ESI) =
       jet::public_interface::ITriggerMgr::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x24) + 8) + -0x24 + unaff_ESI) =
       jet::public_interface::ITriggerMgr::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x24) + 4);
  *(int *)(iVar1 + -0x28 + unaff_ESI) = iVar1 + -0x24;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x24) + 8);
  *(int *)(iVar1 + -0x28 + unaff_ESI) = iVar1 + -0x30;
  FUN_005c4a90(unaff_ESI + -0x28);
  piVar2 = *(int **)(unaff_ESI + -0x10);
  if (piVar2 != (int *)0x0) {
    FUN_0056e3b0(*piVar2);
    FUN_0056e3b0(piVar2[2]);
    FUN_0056e3b0((int)piVar2);
  }
  *(undefined4 *)(unaff_ESI + -0x10) = 0;
  *(undefined4 *)(unaff_ESI + -0xc) = 0;
  FUN_005c4a20(unaff_ESI + -0x28);
  piVar2 = *(int **)(unaff_ESI + -0x14);
  if (piVar2 != (int *)0x0) {
    FUN_0056e3b0(*piVar2);
    FUN_0056e3b0(piVar2[2]);
    FUN_0056e3b0((int)piVar2);
  }
  *(undefined ***)(unaff_ESI + -0x28) = jet::public_interface::IUpdatable::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x24) + 4) + -0x24 + unaff_ESI) =
       jet::public_interface::IUpdatable::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x24) + 8) + -0x24 + unaff_ESI) =
       jet::public_interface::IUpdatable::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x24) + 4);
  *(int *)(iVar1 + -0x28 + unaff_ESI) = iVar1 + -0x14;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x24) + 8);
  *(int *)(iVar1 + -0x28 + unaff_ESI) = iVar1 + -0x20;
  return;
}

