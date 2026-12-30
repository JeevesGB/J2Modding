// FUN_00426b5b at 00426b5b

void FUN_00426b5b(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_ECX;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  
  iVar8 = *(int *)(param_1 + 0xe8);
  if (param_2 == 0) {
    fVar12 = *(float *)(param_1 + 0x20);
    fVar1 = *(float *)(param_1 + 0x24);
    fVar2 = *(float *)(param_1 + 0x28);
    fVar3 = *(float *)(param_1 + 0x30);
    fVar4 = *(float *)(param_1 + 0x34);
    fVar5 = *(float *)(param_1 + 0x38);
    FUN_00418660();
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + (fVar12 - fVar3) * 10.0;
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + (fVar1 - fVar4) * 10.0;
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + (fVar2 - fVar5) * 10.0;
    *(undefined4 *)(iVar8 + 0x38) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar8 + 0x48) = *(undefined4 *)(param_1 + 0x34);
    uVar11 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    fVar12 = *(float *)(param_1 + 0x30);
    fVar1 = *(float *)(param_1 + 0x34);
    fVar2 = *(float *)(param_1 + 0x38);
    fVar3 = *(float *)(param_1 + 0x20);
    fVar4 = *(float *)(param_1 + 0x24);
    fVar5 = *(float *)(param_1 + 0x28);
    FUN_00418660();
    *(float *)(param_1 + 0x24) = (fVar1 - fVar4) * 10.0 + *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x28) = (fVar2 - fVar5) * 10.0 + *(float *)(param_1 + 0x28);
    fVar12 = *(float *)(param_1 + 0x20) + (fVar12 - fVar3) * 10.0;
    *(float *)(param_1 + 0x20) = fVar12;
    *(float *)(iVar8 + 0x38) = fVar12;
    *(undefined4 *)(iVar8 + 0x48) = *(undefined4 *)(param_1 + 0x24);
    uVar11 = *(undefined4 *)(param_1 + 0x28);
  }
  *(undefined4 *)(iVar8 + 0x58) = uVar11;
  puVar9 = (undefined4 *)(iVar8 + 0x2c);
  puVar10 = (undefined4 *)(*(int *)(param_1 + 0xe8) + 0x2c);
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  FUN_005b64f0();
  iVar8 = 0;
  if (param_3 == 0) {
    if (param_2 == 0) {
      iVar8 = 1;
      goto LAB_00426d00;
    }
    iVar8 = 1;
  }
  else if (param_2 == 0) {
LAB_00426d00:
    uVar11 = *(undefined4 *)(param_1 + 0x20);
    uVar13 = *(undefined4 *)(param_1 + 0x24);
    uVar6 = *(undefined4 *)(param_1 + 0x28);
    goto LAB_00426d0e;
  }
  uVar11 = *(undefined4 *)(param_1 + 0x30);
  uVar13 = *(undefined4 *)(param_1 + 0x34);
  uVar6 = *(undefined4 *)(param_1 + 0x38);
LAB_00426d0e:
  FUN_00427a43(extraout_ECX,iVar8,uVar11,uVar13,uVar6);
  return;
}

