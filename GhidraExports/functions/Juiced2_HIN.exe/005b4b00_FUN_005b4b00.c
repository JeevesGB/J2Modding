// FUN_005b4b00 at 005b4b00

void FUN_005b4b00(int *param_1)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  LONG LVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  
  piVar4 = param_1;
  param_1[-0xc] = (int)jet::worldPolicies::modelContainer::ISimple::vftable;
  *(undefined ***)(*(int *)(param_1[-0xb] + 4) + -0x2c + (int)param_1) =
       jet::worldPolicies::modelContainer::ISimple::vftable;
  *(int *)(*(int *)(param_1[-0xb] + 4) + -0x30 + (int)param_1) = *(int *)(param_1[-0xb] + 4) + -0x2c
  ;
  iVar9 = param_1[-6];
  if (iVar9 != param_1[-5]) {
    do {
      iVar2 = *(int *)(iVar9 + 4);
      piVar8 = *(int **)(iVar2 + 0x118);
      if (piVar8 != *(int **)(iVar2 + 0x11c)) {
        do {
          if ((int *)*piVar8 == piVar4 + -0xc) {
            FUN_005cdff0(iVar2 + 0x118,piVar8 + 1,iVar2 + 0x118);
            break;
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(iVar2 + 0x11c));
      }
      iVar9 = iVar9 + 8;
    } while (iVar9 != piVar4[-5]);
  }
  if (piVar4[-6] != 0) {
    piVar8 = (int *)(piVar4[-5] - piVar4[-6] >> 3);
    param_1 = (int *)0x0;
    if (piVar8 != (int *)0x0) {
      do {
        iVar9 = piVar4[-6] + (int)param_1 * 8;
        iVar2 = *(int *)(iVar9 + 4);
        if (iVar2 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          lpAddend = (uint *)(piVar1 + 1);
          uVar5 = InterlockedDecrement((LONG *)lpAddend);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            LVar6 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
            if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
              uVar5 = *lpAddend;
              pcVar3 = *(code **)(*piVar1 + 8);
              *lpAddend = 0xd0d0d0d0;
              (*pcVar3)(~(uVar5 >> 0x1f) & 1);
            }
          }
          *(undefined4 *)(iVar9 + 4) = 0;
        }
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < piVar8);
    }
    bVar10 = DAT_007a0b9c != 0;
    iVar9 = piVar4[-6];
    if (bVar10) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar9 == 0) {
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    else {
      bVar11 = DAT_007a0b9c != 0;
      if (bVar11) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar7 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar7,(int *)&param_1,iVar9);
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*param_1 + 0x30))(iVar9);
      FUN_00574ba0();
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  FUN_005ce060(piVar4 + -10);
  piVar4[-0xc] = (int)jet::public_interface::IModelContainer::vftable;
  *(undefined ***)(*(int *)(piVar4[-0xb] + 4) + -0x2c + (int)piVar4) =
       jet::public_interface::IModelContainer::vftable;
  *(int *)(*(int *)(piVar4[-0xb] + 4) + -0x30 + (int)piVar4) = *(int *)(piVar4[-0xb] + 4) + -8;
  piVar4[-0xc] = (int)jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(piVar4[-0xb] + 4) + -0x2c + (int)piVar4) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(piVar4[-0xb] + 4) + -0x30 + (int)piVar4) = *(int *)(piVar4[-0xb] + 4) + -8;
  return;
}

