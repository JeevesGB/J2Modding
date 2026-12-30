// FUN_006799f0 at 006799f0

void __fastcall FUN_006799f0(float *param_1,int param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  int iVar11;
  float local_60;
  float fStack_5c;
  float local_58;
  undefined4 uStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  undefined4 uStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  undefined4 uStack_34;
  
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x38)) {
    iVar11 = *(int *)(param_2 + 0x7c) * 0x30;
    uVar5 = *(undefined8 *)(iVar11 + 8 + param_4);
    uVar6 = *(undefined8 *)(iVar11 + 0x10 + param_4);
    uVar7 = *(undefined8 *)(iVar11 + 0x18 + param_4);
    uVar8 = *(undefined8 *)(iVar11 + 0x20 + param_4);
    uVar9 = *(undefined8 *)(iVar11 + 0x28 + param_4);
    pfVar1 = (float *)(param_5 + *(int *)(param_2 + 0x7c) * 0xc);
    fVar2 = *pfVar1;
    local_60 = (float)*(undefined8 *)(iVar11 + param_4);
    fStack_5c = (float)((ulonglong)*(undefined8 *)(iVar11 + param_4) >> 0x20);
    fVar3 = pfVar1[1];
    _local_60 = CONCAT44(fVar3 * fStack_5c,fVar2 * local_60);
    fVar4 = pfVar1[2];
    local_58 = (float)uVar5;
    _local_58 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),fVar4 * local_58);
    local_50 = (float)uVar6;
    local_40 = (float)uVar8;
    fStack_4c = (float)((ulonglong)uVar6 >> 0x20);
    fStack_3c = (float)((ulonglong)uVar8 >> 0x20);
    _local_50 = CONCAT44(fVar3 * fStack_4c,fVar2 * local_50);
    local_48 = (float)uVar7;
    local_38 = (float)uVar9;
    _local_48 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),fVar4 * local_48);
    _local_40 = CONCAT44(fVar3 * fStack_3c,fVar2 * local_40);
    _local_38 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),fVar4 * local_38);
    puVar10 = (undefined8 *)FUN_0040d4db(&local_60,param_1);
    *(undefined8 *)(iVar11 + param_3) = *puVar10;
    pfVar1 = (float *)(iVar11 + param_3);
    *(undefined8 *)(pfVar1 + 2) = puVar10[1];
    *(undefined8 *)(pfVar1 + 4) = puVar10[2];
    *(undefined8 *)(pfVar1 + 6) = puVar10[3];
    *(undefined8 *)(pfVar1 + 8) = puVar10[4];
    *(undefined8 *)(pfVar1 + 10) = puVar10[5];
    if (*(int *)(param_2 + 0x34) != 0) {
      FUN_006799f0(pfVar1,*(int *)(param_2 + 0x34),param_3,param_4,param_5);
    }
  }
  return;
}

