// FUN_00629590 at 00629590

void __fastcall FUN_00629590(int param_1)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  LONG LVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  piVar7 = *(int **)(DAT_007a0f48 + 0x78);
  if (piVar7 != *(int **)(DAT_007a0f48 + 0x7c)) {
    do {
      piVar8 = *(int **)*piVar7;
      if (piVar8 != (int *)((int *)*piVar7)[1]) {
        do {
          iVar9 = *piVar8;
          if (iVar9 != 0) {
            InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 8 + iVar9));
          }
          if (iVar9 == *(int *)(param_1 + 0x10)) {
            iVar6 = *piVar7;
            goto LAB_0062972e;
          }
          if (iVar9 != 0) {
            piVar2 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
            puVar1 = (uint *)(piVar2 + 1);
            uVar4 = InterlockedDecrement((LONG *)puVar1);
            if ((uVar4 & 0x3fff) == 0) {
              if (0x4000 < (uVar4 & 0x7ffc000)) {
                (**(code **)(*piVar2 + 0xc))();
              }
              LVar5 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
              if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
                uVar4 = *puVar1;
                pcVar3 = *(code **)(*piVar2 + 8);
                *puVar1 = 0xd0d0d0d0;
                (*pcVar3)(~(uVar4 >> 0x1f) & 1);
              }
            }
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(*piVar7 + 4));
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(DAT_007a0f48 + 0x7c));
  }
  piVar8 = *(int **)(DAT_007a0f48 + 0x48);
  if (piVar8 != *(int **)(DAT_007a0f48 + 0x4c)) {
    while( true ) {
      iVar9 = *piVar8;
      if (iVar9 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 8 + iVar9));
      }
      if (iVar9 == *(int *)(param_1 + 0x10)) break;
      if (iVar9 != 0) {
        piVar7 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
        puVar1 = (uint *)(piVar7 + 1);
        uVar4 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar7 + 0xc))();
          }
          LVar5 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
            uVar4 = *puVar1;
            pcVar3 = *(code **)(*piVar7 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar4 >> 0x1f) & 1);
          }
        }
      }
      piVar8 = piVar8 + 1;
      if (piVar8 == *(int **)(DAT_007a0f48 + 0x4c)) {
        return;
      }
    }
    iVar6 = DAT_007a0f48 + 0x48;
LAB_0062972e:
    FUN_0056ca20(iVar6,piVar8,piVar8 + 1);
    if (iVar9 != 0) {
      piVar7 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
      puVar1 = (uint *)(piVar7 + 1);
      uVar4 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *puVar1;
          pcVar3 = *(code **)(*piVar7 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar3)(~(uVar4 >> 0x1f) & 1);
        }
      }
    }
  }
  return;
}

