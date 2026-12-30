// FUN_00553e80 at 00553e80

void FUN_00553e80(int param_1)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_2c;
  uint uStack_28;
  int *local_20;
  int local_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_8;
  int iStack_4;
  
  FUN_00694c90(&local_2c);
  iVar6 = local_2c;
  if ((local_2c == 0) ||
     (iVar4 = FUN_0056f040(*(int *)(*(int *)(local_2c + 4) + 4) + 4 + local_2c), iVar7 = iVar6,
     iVar4 == 0)) {
    iVar7 = 0;
  }
  piVar1 = (int *)(param_1 + 400);
  local_20 = piVar1;
  local_1c = iVar7;
  if (iVar7 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
    piVar2 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
    uVar5 = InterlockedDecrement(piVar2 + 1);
    iVar6 = local_2c;
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
      iVar6 = local_2c;
    }
  }
  if (iVar6 != 0) {
    FUN_0056f130();
    local_2c = 0;
  }
  uStack_18 = 1;
  FUN_00627440(piVar1);
  uStack_28 = 0;
  if (*(int *)(param_1 + 0x1b4) - *(int *)(param_1 + 0x1b0) >> 2 != 0) {
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x1b0) + uStack_28 * 4);
      if (iVar6 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
        *(undefined4 *)(iVar6 + 8) = 1;
        iVar4 = *(int *)(param_1 + 0x198);
        uStack_18 = 1;
        if (*(int *)(param_1 + 0x194) == *piVar1 + iVar4 * 4) {
          uVar5 = ((uint)(iVar4 * 3) >> 1) + 1;
          if (iVar4 == 0) {
            uVar5 = 1;
          }
          FUN_00627020(uVar5);
        }
        piVar2 = *(int **)(param_1 + 0x194);
        *(int **)(param_1 + 0x194) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar6;
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
        }
        piVar2 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
        uVar5 = InterlockedDecrement(piVar2 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      uStack_28 = uStack_28 + 1;
    } while (uStack_28 < (uint)(*(int *)(param_1 + 0x1b4) - *(int *)(param_1 + 0x1b0) >> 2));
  }
  iVar6 = *(int *)(param_1 + 0x194) - *piVar1 >> 2;
  fVar3 = (float)iVar6;
  if (iVar6 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x210) = fVar3;
  FUN_0056e550();
  FUN_0056e7d0();
  if (iStack_14 == 0) {
    FUN_0056e9a0(0x30);
    puVar8 = (undefined4 *)(iStack_4 + 8 + iStack_8);
    *(undefined4 *)(iStack_8 + 0x100030) = 1;
  }
  else {
    puVar8 = (undefined4 *)(iStack_4 + 0x80020 + iStack_8);
  }
  iStack_4 = iStack_4 + 0x30;
  if (puVar8 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar8 = jet::
              RenderSyncBuffer<class_jtl::Vector<class_jet::smartPtr<class_uiMenuItem,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_uiMenuItem,class_uiMenuItem>_>,struct_jtl::AllocationPolicies::Default,struct_jet::DummyThreadProtector>_>
              ::
              ThreadCmd_Update<class_jet::smartPtr<class_uiMenuGadget,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_uiMenuGadget,class_uiMenuGadget>_>_>
              ::vftable;
    FUN_0056d250(piVar1);
    puVar8[8] = param_1 + 0x1a0;
    puVar8[9] = iVar7;
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
    }
  }
  FUN_0056e870();
  if (iVar7 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

