// FUN_00694ef0 at 00694ef0

void FUN_00694ef0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar1 = *(int *)(in_EAX + 0xc);
  iVar4 = param_1 * 100;
  iVar5 = param_2 * 100;
  fVar9 = *(float *)(iVar4 + 8 + iVar1) - *(float *)(iVar5 + 8 + iVar1);
  fVar8 = *(float *)(iVar4 + 4 + iVar1) - *(float *)(iVar5 + 4 + iVar1);
  fVar7 = *(float *)(iVar4 + iVar1) - *(float *)(iVar5 + iVar1);
  iVar4 = iVar4 + iVar1;
  iVar5 = iVar5 + iVar1;
  fVar6 = FUN_0040d196(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7);
  iVar1 = *(int *)(iVar4 + 0x5c);
  if (*(int *)(iVar4 + 0x58) == *(int *)(iVar4 + 0x54) + iVar1 * 8) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005a6ee0(uVar3);
  }
  piVar2 = *(int **)(iVar4 + 0x58);
  *(int **)(iVar4 + 0x58) = piVar2 + 2;
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_2;
    piVar2[1] = (int)(float)fVar6;
  }
  iVar1 = *(int *)(iVar5 + 0x5c);
  if (*(int *)(iVar5 + 0x58) == *(int *)(iVar5 + 0x54) + iVar1 * 8) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005a6ee0(uVar3);
  }
  piVar2 = *(int **)(iVar5 + 0x58);
  *(int **)(iVar5 + 0x58) = piVar2 + 2;
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2[1] = (int)(float)fVar6;
  }
  return;
}

