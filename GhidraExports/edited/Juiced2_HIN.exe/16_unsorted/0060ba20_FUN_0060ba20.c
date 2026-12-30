// FUN_0060ba20 at 0060ba20

void __thiscall
FUN_0060ba20(void *this,int param_1,float param_2,undefined4 param_3,undefined4 param_4,int *param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int unaff_ESI;
  undefined8 *unaff_EDI;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int unaff_retaddr;
  undefined1 auStack_2c [8];
  float fStack_24;
  undefined1 auStack_1c [12];
  float fStack_10;
  int iStack_8;
  int iStack_4;
  
  *(int *)(unaff_ESI + 4) = param_1;
  *(float *)(unaff_ESI + 8) = param_2;
  FUN_0060b7a0(this,unaff_EDI);
  *(undefined4 *)(unaff_ESI + 0xc0) = param_4;
  *(undefined4 *)(unaff_ESI + 0xbc) = param_3;
  *(int *)(unaff_ESI + 200) = param_5[1];
  *(undefined4 *)(unaff_ESI + 0xd0) = param_8;
  *(undefined4 *)(unaff_ESI + 0xcc) = param_7;
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  iVar7 = *param_5;
  if (*(uint *)(iVar7 + 0xc4) < DAT_007698c0) {
    if (*(uint *)(iVar7 + 200) < DAT_007698c0) {
      uVar6 = (uint)(*(uint *)(iVar7 + 0xc4) < *(uint *)(iVar7 + 200));
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 1;
  }
  iVar7 = uVar6 * 0x30 + iVar7 + 100;
  pfVar5 = (float *)(**(code **)(**(int **)(unaff_retaddr + 4) + 0x14))();
  fVar8 = pfVar5[1];
  fVar10 = pfVar5[2];
  fVar11 = *pfVar5;
  fVar1 = *(float *)(unaff_EDI + 4);
  fVar2 = *(float *)((int)unaff_EDI + 0x24);
  fVar3 = *(float *)(unaff_EDI + 5);
  fVar4 = *(float *)((int)unaff_EDI + 0x2c);
  (**(code **)(**(int **)(iStack_4 + 4) + 0x18))(param_2,auStack_2c);
  fVar9 = (*(float *)((int)unaff_EDI + 0x1c) + fStack_24) - *(float *)(iVar7 + 0x1c);
  fVar8 = (*(float *)((int)unaff_EDI + 0x1c) +
          fVar1 * fVar11 + fVar2 * fVar8 + fVar3 * fVar10 + fVar4) - *(float *)(iVar7 + 0x1c);
  fStack_10 = 0.0;
  if (0.0 < fVar9 * fVar8) {
    if (ABS(fVar8) < ABS(fVar9)) {
      fVar9 = fVar8;
    }
    fStack_10 = ABS(fVar9);
  }
  fStack_10 = fStack_10 * DAT_0078b774;
  if (0.4 <= fStack_10) {
    fStack_10 = 0.4;
  }
  fVar11 = param_2 - *(float *)(iVar7 + 0x2c);
  fVar10 = param_2 - *(float *)(iVar7 + 0x1c);
  fVar8 = (float)auStack_1c - *(float *)(iVar7 + 0xc);
  *(float *)(unaff_ESI + 0xd4) = fVar11 * fVar11 + fVar10 * fVar10 + fVar8 * fVar8;
  if (*(int *)(unaff_retaddr + 4) == 0) {
    fVar8 = *(float *)(iStack_8 + 0xc);
  }
  else {
    fVar8 = *(float *)(*(int *)(unaff_retaddr + 4) + 0x164);
  }
  *(float *)(unaff_ESI + 0xd8) = fVar8 + fStack_10;
  return;
}

