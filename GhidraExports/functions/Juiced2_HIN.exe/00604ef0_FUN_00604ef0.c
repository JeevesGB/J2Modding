// FUN_00604ef0 at 00604ef0

void FUN_00604ef0(float *param_1,float *param_2)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  int in_EAX;
  int iVar4;
  LONG LVar5;
  int unaff_EBP;
  undefined1 *puVar6;
  uint uVar7;
  float10 fVar8;
  float fVar9;
  uint uStack_9c;
  int local_98;
  float fStack_94;
  float fStack_90;
  int *local_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_74;
  undefined4 uStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  if (*(int *)(*(int *)(in_EAX + 0x18) + 8) != 0) {
    piVar2 = *(int **)(*(int *)(in_EAX + 0x18) + 8);
    local_8c = piVar2;
    InterlockedIncrement((LONG *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2));
    iVar4 = (**(code **)(*piVar2 + 4))(0x10001,0,&local_98);
    if (iVar4 == 0) {
      FUN_0056f0d0();
      return;
    }
    FUN_005da770(unaff_EBP,0);
    if (DAT_0079d888 != 1) {
      DAT_0079d888 = 1;
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xe4))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0x16,1);
    }
    if (DAT_0079dad0 != 0) {
      DAT_0079dad0 = 0;
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xe4))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0xa8,0);
    }
    if (DAT_0079d900 != 1) {
      DAT_0079d900 = 1;
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xe4))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0x34,1);
    }
    if (DAT_0079d910 != 8) {
      DAT_0079d910 = 8;
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xe4))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0x38,8);
    }
    if (DAT_0079d90c != 3) {
      DAT_0079d90c = 3;
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xe4))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0x37,3);
    }
    if (DAT_0079d914 != 1) {
      DAT_0079d914 = 1;
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xe4))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0x39,1);
    }
    (**(code **)(*DAT_007d472c + 0x5c))();
    FUN_0060ee70();
    uStack_74 = 0;
    uStack_68 = 0;
    uStack_5c = 0;
    uStack_50 = 0;
    uStack_44 = 0;
    uStack_38 = 0;
    uStack_2c = 0;
    uStack_20 = 0;
    uStack_14 = 0;
    uStack_9c = 0;
    do {
      uVar7 = 0;
      fStack_90 = 0.0;
      fVar9 = 0.0;
      if ((uStack_9c == 1) || (uStack_9c == 3)) {
        fStack_90 = 1.0;
      }
      if ((uStack_9c == 2) || (uStack_9c == 3)) {
        fVar9 = 1.0;
      }
      fStack_88 = (*param_2 - *param_1) * fStack_90 + *param_1;
      fStack_84 = (param_2[1] - param_1[1]) * fVar9 + param_1[1];
      uStack_80 = 0xff00ff00;
      if (fStack_90 == 0.0) {
        fStack_88 = fStack_88 - 2.0;
      }
      else {
        fStack_88 = fStack_88 + 2.0;
      }
      if (fVar9 == 0.0) {
        fStack_84 = fStack_84 - 2.0;
      }
      else {
        fStack_84 = fStack_84 + 2.0;
      }
      fStack_90 = fStack_90 - 0.5;
      local_8c = (int *)(fVar9 - 0.5);
      puVar6 = (undefined1 *)((int)&uStack_74 + 2);
      do {
        fStack_94 = (float)(int)uVar7;
        if ((int)uVar7 < 0) {
          fStack_94 = fStack_94 + 4.2949673e+09;
        }
        fStack_94 = fStack_94 * 0.19634375;
        fVar9 = *param_1;
        fVar8 = FUN_0040101d(fStack_94);
        *(float *)(puVar6 + -10) =
             (float)((fVar8 * (float10)fStack_90 + (float10)0.5) *
                     ((float10)*param_2 - (float10)fVar9) + (float10)fVar9);
        fVar9 = param_1[1];
        fVar8 = FUN_0040100c(fStack_94);
        uVar7 = uVar7 + 1;
        *(float *)(puVar6 + -6) =
             (float)((fVar8 * (float10)(float)local_8c + (float10)0.5) *
                     ((float10)param_2[1] - (float10)fVar9) + (float10)fVar9);
        puVar6[1] = 0xff;
        *puVar6 = 0xff;
        puVar6[-1] = 0;
        puVar6[-2] = 0;
        puVar6 = puVar6 + 0xc;
      } while (uVar7 < 9);
      iVar4 = (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0x14c))
                        (*(int **)(DAT_007d472c[0x1e8] + 8),6,8,&fStack_88,0xc);
      if (iVar4 != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(unaff_EBP + 4) + 4) + 4 + unaff_EBP);
        puVar1 = (uint *)(piVar2 + 1);
        uVar7 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          LVar5 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
            uVar7 = *puVar1;
            pcVar3 = *(code **)(*piVar2 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar7 >> 0x1f) & 1);
          }
        }
        piVar2 = (int *)(*(int *)(*(int *)(local_98 + 4) + 4) + 4 + local_98);
        puVar1 = (uint *)(piVar2 + 1);
        uVar7 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar7 & 0x3fff) != 0) {
          return;
        }
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) != 0) {
          return;
        }
        uVar7 = *puVar1;
        pcVar3 = *(code **)(*piVar2 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar3)(~(uVar7 >> 0x1f) & 1);
        return;
      }
      uStack_9c = uStack_9c + 1;
    } while (uStack_9c < 4);
    if (DAT_0079d888 != DAT_00769918) {
      DAT_0079d888 = DAT_00769918;
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xe4))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0x16,DAT_00769918);
    }
    if (DAT_0079dad0 != 7) {
      DAT_0079dad0 = 7;
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xe4))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0xa8,7);
    }
    piVar2 = (int *)(*(int *)(*(int *)(unaff_EBP + 4) + 4) + 4 + unaff_EBP);
    uVar7 = InterlockedDecrement(piVar2 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    piVar2 = (int *)(*(int *)(*(int *)(local_98 + 4) + 4) + 4 + local_98);
    uVar7 = InterlockedDecrement(piVar2 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    if (DAT_0079d900 != 1) {
      DAT_0079d900 = 1;
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xe4))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0x34,1);
    }
    if (DAT_0079d910 != 3) {
      DAT_0079d910 = 3;
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xe4))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0x38,3);
    }
    if (DAT_0079d90c != 1) {
      DAT_0079d90c = 1;
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xe4))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0x37,1);
    }
    if (DAT_0079d914 != 0) {
      DAT_0079d914 = 0;
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xe4))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0x39,0);
    }
  }
  return;
}

