// FUN_005efd80 at 005efd80

undefined4 * FUN_005efd80(int *param_1,int *param_2,int *param_3,char *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined1 local_c [4];
  undefined4 local_8;
  
  piVar3 = param_1;
  param_1 = (int *)0x0;
  piVar3[0x39] = (int)&PTR_00736498;
  piVar3[1] = (int)&DAT_007364a4;
  piVar3[0x46] = (int)&DAT_007364b0;
  piVar3[0x42] = (int)jet::public_interface::IInterface::vftable;
  piVar3[0x43] = 0x4001;
  piVar1 = piVar3 + 0x39;
  piVar3[0x45] = (int)jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(piVar3[0x46] + 4) + 0x118 + (int)piVar3) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(piVar3[0x46] + 4) + 0x114 + (int)piVar3) = *(int *)(piVar3[0x46] + 4) + -8;
  if (*param_3 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(*param_3 + 0x34);
    if (piVar5 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar5 + 4) + 4 + (int)piVar5));
    }
  }
  param_1 = piVar5;
  FUN_005f2440((int *)&param_1,param_4);
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)(*(int *)(*piVar5 + 4) + (int)piVar5);
    uVar4 = InterlockedDecrement(piVar5 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  local_8 = 0;
  FUN_005ef230(param_3,(int)local_c,0);
  FUN_005f22f0();
  piVar5 = param_2;
  *piVar3 = (int)jet::public_interface::IGameView::vftable;
  *(undefined ***)(*(int *)(*piVar1 + 4) + 0xe4 + (int)piVar3) =
       jet::public_interface::IGameView::vftable;
  *(undefined ***)(*(int *)(*piVar1 + 8) + 0xe4 + (int)piVar3) =
       jet::public_interface::IGameView::vftable;
  *(int *)(*(int *)(*piVar1 + 4) + 0xe0 + (int)piVar3) = *(int *)(*piVar1 + 4) + -0x24;
  *(int *)(*(int *)(*piVar1 + 8) + 0xe0 + (int)piVar3) = *(int *)(*piVar1 + 8) + -0x30;
  piVar3[0x3c] = 0;
  piVar3[0x3d] = 0;
  piVar3[0x3e] = 0;
  piVar3[0x3f] = 0;
  piVar3[0x40] = 0;
  iVar2 = *param_2;
  if (iVar2 != piVar3[0x3d]) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar2 = piVar3[0x3d];
    piVar3[0x3d] = *piVar5;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  local_8 = 0;
  if (piVar3[4] != 0) {
    piVar3[4] = 0;
    FUN_0056cd30();
  }
  FUN_005f22f0();
  return piVar3;
}

