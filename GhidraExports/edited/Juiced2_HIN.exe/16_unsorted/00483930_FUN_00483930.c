// FUN_00483930 at 00483930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00483930(void)

{
  int iVar1;
  int unaff_ESI;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  ulonglong uVar7;
  
  iVar1 = DAT_007a08e8;
  fVar6 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  *(undefined4 *)(unaff_ESI + 0x164) = *(undefined4 *)(unaff_ESI + 0x160);
  *(undefined4 *)(unaff_ESI + 0x160) = *(undefined4 *)(unaff_ESI + 0x158);
  uVar2 = (*(int *)(*(int *)(*(int *)(unaff_ESI + 4) + 0x1a8) + 0x10e4) << 0xe) >> 0x1c;
  if (uVar2 != 1) {
    if (((*(int *)(unaff_ESI + 0x1bc) == 1) && (*(int *)(unaff_ESI + 0x1b8) == 0)) &&
       (*(int *)(unaff_ESI + 0x1b4) == 0)) {
      *(undefined4 *)(unaff_ESI + 0x1a0) = *(undefined4 *)(unaff_ESI + 0x214);
      *(uint *)(unaff_ESI + 0x1ac) = (uint)(uVar2 < *(int *)(unaff_ESI + 0x1b0) - 1U);
      *(undefined4 *)(unaff_ESI + 0x1a4) = 1;
      *(undefined4 *)(unaff_ESI + 0x1a8) = 0;
      *(undefined4 *)(unaff_ESI + 0x194) = 0;
      *(float *)(unaff_ESI + 0x198) =
           ((*(float *)(*(int *)(unaff_ESI + 0xc) + 0x13c) * 0.5) / *(float *)(unaff_ESI + 500)) *
           DAT_00789ac4;
    }
    if ((*(int *)(unaff_ESI + 0x1a4) != 0) &&
       (fVar6 = *(float *)(unaff_ESI + 0x1a0) - fVar6, *(float *)(unaff_ESI + 0x1a0) = fVar6,
       fVar6 < 0.0)) {
      fVar6 = *(float *)(unaff_ESI + 0x194);
      if (fVar6 < *(float *)(unaff_ESI + 0x198) || fVar6 == *(float *)(unaff_ESI + 0x198)) {
        *(undefined4 *)(unaff_ESI + 0x1a4) = 0;
        *(undefined4 *)(unaff_ESI + 0x1a8) = 1;
      }
      else {
        *(float *)(unaff_ESI + 0x194) =
             fVar6 - *(float *)(unaff_ESI + 0x218) * *(float *)(*(int *)(iVar1 + 4) + 0x24);
      }
    }
    if (*(int *)(unaff_ESI + 0x1a8) != 0) {
      if (0.0 <= *(float *)(unaff_ESI + 0x194)) {
        *(undefined4 *)(unaff_ESI + 0x194) = 0;
        *(undefined4 *)(unaff_ESI + 0x1a8) = 0;
        if (0 < *(int *)(unaff_ESI + 0x1ac)) {
          *(undefined4 *)(unaff_ESI + 0x1a4) = 1;
          fVar3 = FUN_0040d723();
          fVar4 = (float10)0.5;
          fVar6 = *(float *)(*(int *)(unaff_ESI + 0xc) + 0x13c);
          *(int *)(unaff_ESI + 0x1ac) = *(int *)(unaff_ESI + 0x1ac) + -1;
          *(float *)(unaff_ESI + 0x198) =
               (float)(((fVar4 * (float10)fVar6) / (float10)*(float *)(unaff_ESI + 500)) *
                      (fVar3 * fVar4 + fVar4));
        }
      }
      else {
        *(float *)(unaff_ESI + 0x194) =
             *(float *)(unaff_ESI + 0x21c) * *(float *)(*(int *)(iVar1 + 4) + 0x24) +
             *(float *)(unaff_ESI + 0x194);
      }
    }
    fVar6 = *(float *)(unaff_ESI + 0x194);
    *(float *)(unaff_ESI + 0x158) = *(float *)(unaff_ESI + 0x158) + fVar6;
    if ((fVar6 != 0.0) && (fVar6 < 0.0)) {
      *(undefined4 *)(unaff_ESI + 0x174) = 0;
    }
    if (uVar2 != 0) {
      fVar6 = (float)(int)(uVar2 - 2);
      if ((int)(uVar2 - 2) < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      _DAT_007688b0 = 1.0 - fVar6 * _DAT_007d477c;
    }
  }
  fVar6 = *(float *)(unaff_ESI + 0x168);
  fVar5 = *(float *)(unaff_ESI + 0x158);
  if ((fVar6 <= fVar5) && (fVar6 = fVar5, *(float *)(unaff_ESI + 0x16c) < fVar5)) {
    fVar6 = *(float *)(unaff_ESI + 0x16c);
  }
  *(float *)(unaff_ESI + 0x158) = fVar6;
  fVar6 = fVar6 - *(float *)(unaff_ESI + 0x168);
  fVar5 = 0.0;
  if (0.0 <= fVar6) {
    fVar5 = fVar6;
  }
  fVar6 = *(float *)(unaff_ESI + 0x184) * fVar5 + *(float *)(unaff_ESI + 0x168);
  if (*(int **)(unaff_ESI + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_ESI + 0x1c) + 0x80))(*(undefined4 *)(unaff_ESI + 0x34),fVar6);
  }
  if (*(int **)(unaff_ESI + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_ESI + 0x20) + 0x80))(*(undefined4 *)(unaff_ESI + 0x38),fVar6);
    iVar1 = **(int **)(unaff_ESI + 0x20);
    uVar7 = FUN_006bc496();
    (**(code **)(iVar1 + 0x34))((int)uVar7);
  }
  return;
}

