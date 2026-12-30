// FUN_006334d0 at 006334d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006334d0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 unaff_ESI;
  int iVar8;
  int iVar9;
  char *pcVar10;
  float fVar11;
  int *local_18;
  uint local_10;
  
  if (*(uint *)(param_1 + 0x158) < DAT_007a0d34) {
    *(uint *)(param_1 + 0x158) = DAT_007a0d34;
    FUN_00635c30();
  }
  if (*(int *)(param_1 + 0x2a8) == 0) {
    uVar4 = (**(code **)(**(int **)(param_1 + 0x2a4) + 0x10))("g_fStartAlphaMul");
    *(undefined4 *)(param_1 + 0x2a8) = uVar4;
    uVar4 = (**(code **)(**(int **)(param_1 + 0x2a4) + 0x10))("g_fAlphaMulStep");
    *(undefined4 *)(param_1 + 0x2ac) = uVar4;
    uVar4 = (**(code **)(**(int **)(param_1 + 0x2a4) + 0x10))("g_USub");
    *(undefined4 *)(param_1 + 0x2b0) = uVar4;
    uVar4 = (**(code **)(**(int **)(param_1 + 0x2a4) + 0x10))("g_UMul");
    *(undefined4 *)(param_1 + 0x2b4) = uVar4;
  }
  local_10 = 0;
  if (*(int *)(param_1 + 0x220) != 0) {
    local_18 = (int *)(param_1 + 0x248);
    do {
      iVar9 = *(int *)(param_1 + 0x204);
      if (0 < iVar9) {
        fVar2 = (float)(iVar9 + 2);
        if (iVar9 + 2 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar2 = fVar2 * _DAT_00775678;
        fVar11 = 0.0;
        (**(code **)(**(int **)(param_1 + 0x2a4) + 0x1c))(*(undefined4 *)(param_1 + 0x2b0),0);
        (**(code **)(**(int **)(param_1 + 0x2a4) + 0x1c))
                  (*(undefined4 *)(param_1 + 0x2b4),1.0 - fVar2);
        (**(code **)(**(int **)(param_1 + 0x2a4) + 0x1c))
                  (*(undefined4 *)(param_1 + 0x2a8),unaff_ESI);
        (**(code **)(**(int **)(param_1 + 0x2a4) + 0x1c))
                  (*(undefined4 *)(param_1 + 0x2ac),1.0 - fVar11);
        FUN_005da770(*(int *)(*(int *)(param_1 + 0x148) + 0xc4),0);
        if (*(int *)(param_1 + 0x21c) == 0) {
          piVar7 = *(int **)(*(int *)(param_1 + 0x148) + 0xc4);
          pcVar10 = "Normal";
        }
        else {
          piVar7 = *(int **)(*(int *)(param_1 + 0x148) + 0xc4);
          pcVar10 = "Additive";
        }
        (**(code **)(*piVar7 + 8))(pcVar10);
        iVar8 = *local_18;
        if ((iVar8 != 0) &&
           (InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 8) + 4) + 0xc + iVar8)),
           iVar8 != 0)) {
          iVar5 = *(int *)(*(int *)(iVar8 + 8) + 4) + iVar8;
          if ((*(uint *)(iVar5 + 0xc) & 0x40000000) == 0) {
            LOCK();
            *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) | 0x8000000;
            UNLOCK();
          }
          else {
            uVar6 = InterlockedDecrement((LONG *)(iVar5 + 0xc));
            if ((uVar6 & 0x3fff) == 0) {
              if (0x4000 < (uVar6 & 0x7ffc000)) {
                (**(code **)(*(int *)(iVar5 + 8) + 0xc))();
              }
              FUN_0056f130();
            }
            iVar8 = 0;
          }
        }
        FUN_006a1800(0,iVar9 * 2);
        if (iVar8 != 0) {
          piVar7 = (int *)(*(int *)(*(int *)(iVar8 + 8) + 4) + 8 + iVar8);
          uVar6 = InterlockedDecrement(piVar7 + 1);
          if ((uVar6 & 0x3fff) == 0) {
            if (0x4000 < (uVar6 & 0x7ffc000)) {
              (**(code **)(*piVar7 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      iVar9 = *(int *)(param_1 + 0x224);
      iVar8 = *(int *)(param_1 + 0x204);
      iVar5 = iVar9 - iVar8;
      if (0 < iVar5 + -2) {
        fVar2 = (float)iVar9;
        if (iVar9 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar11 = (float)iVar8;
        if (iVar8 < 0) {
          fVar11 = fVar11 + 4.2949673e+09;
        }
        fVar11 = fVar11 / fVar2;
        fVar3 = (float)iVar5;
        if (iVar5 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        (**(code **)(**(int **)(param_1 + 0x2a4) + 0x1c))(*(undefined4 *)(param_1 + 0x2b0),fVar11);
        (**(code **)(**(int **)(param_1 + 0x2a4) + 0x1c))
                  (*(undefined4 *)(param_1 + 0x2b4),fVar3 / fVar2);
        (**(code **)(**(int **)(param_1 + 0x2a4) + 0x1c))(*(undefined4 *)(param_1 + 0x2a8),0);
        (**(code **)(**(int **)(param_1 + 0x2a4) + 0x1c))(*(undefined4 *)(param_1 + 0x2ac),fVar11);
        FUN_005da770(*(int *)(*(int *)(param_1 + 0x148) + 0xc4),0);
        iVar9 = *local_18;
        iVar8 = *(int *)(param_1 + 0x204);
        if ((iVar9 != 0) &&
           (InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 8) + 4) + 0xc + iVar9)),
           iVar9 != 0)) {
          iVar1 = *(int *)(*(int *)(iVar9 + 8) + 4) + iVar9;
          if ((*(uint *)(iVar1 + 0xc) & 0x40000000) == 0) {
            LOCK();
            *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x8000000;
            UNLOCK();
          }
          else {
            uVar6 = InterlockedDecrement((LONG *)(iVar1 + 0xc));
            if ((uVar6 & 0x3fff) == 0) {
              if (0x4000 < (uVar6 & 0x7ffc000)) {
                (**(code **)(*(int *)(iVar1 + 8) + 0xc))();
              }
              FUN_0056f130();
            }
            iVar9 = 0;
          }
        }
        FUN_006a1800(iVar8 * 2 + 2,(iVar5 + -2) * 2);
        if (iVar9 != 0) {
          piVar7 = (int *)(*(int *)(*(int *)(iVar9 + 8) + 4) + 8 + iVar9);
          uVar6 = InterlockedDecrement(piVar7 + 1);
          if ((uVar6 & 0x3fff) == 0) {
            if (0x4000 < (uVar6 & 0x7ffc000)) {
              (**(code **)(*piVar7 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      local_18 = local_18 + 2;
      local_10 = local_10 + 1;
    } while (local_10 < *(uint *)(param_1 + 0x220));
  }
  return 1;
}

