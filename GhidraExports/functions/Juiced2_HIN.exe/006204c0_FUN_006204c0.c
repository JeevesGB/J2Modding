// FUN_006204c0 at 006204c0

void __fastcall FUN_006204c0(int param_1)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iStack_8;
  
  *(undefined ***)(param_1 + -100) = jet::internal::CTexture_DynamicEnv::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x5c) + 4) + -0x5c + param_1) =
       jet::internal::CTexture_DynamicEnv::vftable;
  iVar6 = *(int *)(*(int *)(param_1 + -0x5c) + 4);
  *(int *)(iVar6 + -0x60 + param_1) = iVar6 + -0x5c;
  piVar8 = (int *)(param_1 + -0x1c);
  iVar6 = 6;
  do {
    iVar2 = *piVar8;
    if (iVar2 != 0) {
      *piVar8 = 0;
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar8[-6] = 0;
    piVar8 = piVar8 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = *(int *)(param_1 + -0x3c);
  if (iVar6 != 0) {
    piVar8 = (int *)(iVar6 + 0xc);
    *piVar8 = *piVar8 + -1;
    if (*piVar8 == 0) {
      FUN_005eb660((int *)(iVar6 + 0x14));
    }
    *(undefined4 *)(param_1 + -0x3c) = 0;
  }
  uVar4 = FUN_005f7a20(param_1 + -100);
  if (-1 < (int)uVar4) {
    FUN_005f85e0(0x7af964,(undefined4 *)(DAT_007af964 + uVar4 * 0x14));
  }
  puVar7 = (undefined4 *)(param_1 + -4);
  iStack_8 = 5;
  do {
    iVar6 = puVar7[-1];
    puVar7 = puVar7 + -1;
    if (iVar6 != 0) {
      piVar8 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
      lpAddend = (uint *)(piVar8 + 1);
      uVar4 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar8 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *lpAddend;
          pcVar3 = *(code **)(*piVar8 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar3)(~(uVar4 >> 0x1f) & 1);
        }
      }
      *puVar7 = 0;
    }
    iStack_8 = iStack_8 + -1;
  } while (-1 < iStack_8);
  piVar8 = *(int **)(param_1 + -0x40);
  if (piVar8 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar8 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x40) = 0;
  }
  piVar8 = *(int **)(param_1 + -0x44);
  if (piVar8 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar8 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x44) = 0;
  }
  FUN_0061f630(param_1 + -0x40);
  return;
}

