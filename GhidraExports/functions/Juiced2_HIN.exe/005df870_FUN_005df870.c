// FUN_005df870 at 005df870

uint __thiscall FUN_005df870(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float unaff_EDI;
  float afStack_20 [4];
  undefined1 local_10 [4];
  undefined1 *puStack_c;
  uint uStack_8;
  
  uVar4 = (**(code **)(**(int **)((int)this + 8) + 4))(local_10,param_2);
  uVar5 = (**(code **)(**(int **)((int)this + 0xc) + 4))(&stack0xffffffd8,param_2);
  puVar3 = puStack_c;
  if (uVar4 == uVar5) {
    uVar5 = 0;
    if (3 < (int)uVar4) {
      iVar7 = (int)afStack_20 - (int)puStack_c;
      iVar1 = -0x20 - (int)puStack_c;
      iVar2 = 4 - (int)puStack_c;
      iVar8 = -(int)puStack_c;
      pfVar6 = (float *)((int)puStack_c + 8);
      puStack_c = &stack0xffffffd4 + iVar8;
      do {
        pfVar6[-2] = afStack_20[uVar5] - *(float *)(local_10 + uVar5 * 4 + -0x20);
        pfVar6[-1] = afStack_20[uVar5 + 1] - *(float *)(&stack0xffffffd4 + uVar5 * 4);
        *pfVar6 = *(float *)(iVar7 + (int)pfVar6) - *(float *)(local_10 + iVar1 + (int)pfVar6);
        pfVar6[1] = *(float *)((int)afStack_20 + iVar2 + (int)pfVar6) -
                    *(float *)((int)pfVar6 + (int)(&stack0xffffffd4 + iVar8));
        uVar5 = uVar5 + 4;
        pfVar6 = pfVar6 + 4;
        uVar4 = uStack_8;
      } while (uVar5 < uStack_8 - 3);
    }
    for (; uVar5 < uVar4; uVar5 = uVar5 + 1) {
      *(float *)((int)puVar3 + uVar5 * 4) =
           afStack_20[uVar5] - *(float *)(local_10 + uVar5 * 4 + -0x20);
    }
    return uVar4;
  }
  if (uVar4 == 1) {
    uVar4 = 0;
    if (3 < (int)uVar5) {
      pfVar6 = (float *)((int)puStack_c + 8);
      do {
        pfVar6[-2] = afStack_20[0] - *(float *)(local_10 + uVar4 * 4 + -0x20);
        pfVar6[-1] = afStack_20[0] - *(float *)(&stack0xffffffd4 + uVar4 * 4);
        *pfVar6 = afStack_20[0] - *(float *)(local_10 + (-0x20 - (int)puStack_c) + (int)pfVar6);
        pfVar6[1] = afStack_20[0] - *(float *)(&stack0xffffffd4 + -(int)puStack_c + (int)pfVar6);
        uVar4 = uVar4 + 4;
        pfVar6 = pfVar6 + 4;
      } while (uVar4 < uVar5 - 3);
    }
    if (uVar4 < uVar5) {
      pfVar6 = (float *)((int)puStack_c + uVar4 * 4);
      iVar8 = uVar5 - uVar4;
      do {
        *pfVar6 = afStack_20[0] - *(float *)(local_10 + (-0x20 - (int)puStack_c) + (int)pfVar6);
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
        pfVar6 = (float *)((int)puStack_c + 8);
        do {
          pfVar6[-2] = afStack_20[uVar5] - unaff_EDI;
          pfVar6[-1] = afStack_20[uVar5 + 1] - unaff_EDI;
          *pfVar6 = *(float *)(((int)afStack_20 - (int)puStack_c) + (int)pfVar6) - unaff_EDI;
          pfVar6[1] = *(float *)((int)afStack_20 + (4 - (int)puStack_c) + (int)pfVar6) - unaff_EDI;
          uVar5 = uVar5 + 4;
          pfVar6 = pfVar6 + 4;
        } while (uVar5 < uVar4 - 3);
      }
      if (uVar5 < uVar4) {
        pfVar6 = (float *)((int)puStack_c + uVar5 * 4);
        iVar8 = uVar4 - uVar5;
        do {
          *pfVar6 = *(float *)(((int)afStack_20 - (int)puStack_c) + (int)pfVar6) - unaff_EDI;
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

