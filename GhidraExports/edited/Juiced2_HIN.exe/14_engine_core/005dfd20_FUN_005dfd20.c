// FUN_005dfd20 at 005dfd20

uint __thiscall FUN_005dfd20(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float unaff_EDI;
  float fVar9;
  float fStack_20;
  float afStack_1c [3];
  undefined1 local_10 [4];
  int iStack_c;
  uint uStack_8;
  
  uVar4 = (**(code **)(**(int **)((int)this + 8) + 4))(local_10,param_2);
  uVar5 = (**(code **)(**(int **)((int)this + 0xc) + 4))(&stack0xffffffd8,param_2);
  iVar8 = iStack_c;
  if (uVar4 == uVar5) {
    uVar5 = 0;
    if (3 < (int)uVar4) {
      iVar2 = -0x20 - iStack_c;
      iVar3 = -4 - iStack_c;
      iVar1 = -iStack_c;
      iVar7 = (int)afStack_1c - iStack_c;
      pfVar6 = (float *)(iStack_c + 8);
      iStack_c = iVar7;
      do {
        pfVar6[-2] = afStack_1c[uVar5 - 1] / *(float *)(local_10 + uVar5 * 4 + -0x20);
        pfVar6[-1] = afStack_1c[uVar5] / *(float *)(&stack0xffffffd4 + uVar5 * 4);
        *pfVar6 = *(float *)((int)afStack_1c + iVar3 + (int)pfVar6) /
                  *(float *)(local_10 + iVar2 + (int)pfVar6);
        pfVar6[1] = *(float *)((int)pfVar6 + iVar7) /
                    *(float *)(&stack0xffffffd4 + iVar1 + (int)pfVar6);
        uVar5 = uVar5 + 4;
        pfVar6 = pfVar6 + 4;
        uVar4 = uStack_8;
      } while (uVar5 < uStack_8 - 3);
    }
    for (; uVar5 < uVar4; uVar5 = uVar5 + 1) {
      *(float *)(iVar8 + uVar5 * 4) =
           afStack_1c[uVar5 - 1] / *(float *)(local_10 + uVar5 * 4 + -0x20);
    }
    return uVar4;
  }
  if (uVar4 == 1) {
    uVar4 = 0;
    if (3 < (int)uVar5) {
      pfVar6 = (float *)(iStack_c + 8);
      do {
        pfVar6[-2] = fStack_20 / *(float *)(local_10 + uVar4 * 4 + -0x20);
        pfVar6[-1] = fStack_20 / *(float *)(&stack0xffffffd4 + uVar4 * 4);
        *pfVar6 = fStack_20 / *(float *)(local_10 + (-0x20 - iStack_c) + (int)pfVar6);
        pfVar6[1] = fStack_20 / *(float *)(&stack0xffffffd4 + -iStack_c + (int)pfVar6);
        uVar4 = uVar4 + 4;
        pfVar6 = pfVar6 + 4;
      } while (uVar4 < uVar5 - 3);
    }
    if (uVar4 < uVar5) {
      pfVar6 = (float *)(iStack_c + uVar4 * 4);
      iVar8 = uVar5 - uVar4;
      do {
        *pfVar6 = fStack_20 / *(float *)(local_10 + (-0x20 - iStack_c) + (int)pfVar6);
        pfVar6 = pfVar6 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      return uVar5;
    }
  }
  else {
    if (uVar5 == 1) {
      uVar5 = 0;
      if (3 < (int)uVar4) {
        fVar9 = 1.0 / unaff_EDI;
        pfVar6 = (float *)(iStack_c + 8);
        uVar5 = 0;
        do {
          pfVar6[-2] = afStack_1c[uVar5 - 1] * fVar9;
          pfVar6[-1] = afStack_1c[uVar5] * fVar9;
          *pfVar6 = *(float *)((int)afStack_1c + (-4 - iStack_c) + (int)pfVar6) * fVar9;
          pfVar6[1] = *(float *)(((int)afStack_1c - iStack_c) + (int)pfVar6) * fVar9;
          uVar5 = uVar5 + 4;
          pfVar6 = pfVar6 + 4;
        } while (uVar5 < uVar4 - 3);
      }
      if (uVar5 < uVar4) {
        pfVar6 = (float *)(iStack_c + uVar5 * 4);
        iVar8 = uVar4 - uVar5;
        do {
          *pfVar6 = *(float *)((int)afStack_1c + (-4 - iStack_c) + (int)pfVar6) * (1.0 / unaff_EDI);
          pfVar6 = pfVar6 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      return uVar4;
    }
    uVar5 = 0;
  }
  return uVar5;
}

