// FUN_004274a5 at 004274a5

void __thiscall FUN_004274a5(void *this,undefined4 param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_EAX;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 local_4c [16];
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  int local_c;
  
  iVar3 = *(int *)(in_EAX + 0xe8);
  piVar4 = FUN_00414bc8((int)this);
  iVar6 = *piVar4;
  local_c = iVar6;
  if (iVar6 != 0) {
    FUN_0056f0c0();
  }
  uVar9 = 0;
  FUN_00491963();
  FUN_00419016(&local_3c,param_1,uVar9);
  fVar1 = *(float *)(*(int *)(*(int *)(in_EAX + 0xc0) + 0x270) + 0x2b8);
  FUN_00418e26(iVar6);
  local_1c = local_2c * fVar1;
  local_18 = local_28 * fVar1;
  local_14 = local_24 * fVar1;
  pfVar5 = (float *)FUN_00418cf7(local_4c);
  local_1c = local_3c - (*pfVar5 + local_1c);
  local_18 = local_38 - (pfVar5[1] + local_18);
  local_14 = local_34 - (pfVar5[2] + local_14);
  pfVar5 = (float *)FUN_0040e148(*(int *)(in_EAX + 0xc0));
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  *(float *)(iVar3 + 0x38) = *pfVar5 + local_1c;
  *(float *)(iVar3 + 0x48) = fVar1 + local_18;
  *(float *)(iVar3 + 0x58) = fVar2 + local_14;
  puVar7 = (undefined4 *)(iVar3 + 0x2c);
  puVar8 = (undefined4 *)(*(int *)(in_EAX + 0xe8) + 0x2c);
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_005b64f0();
  FUN_0056f0d0();
  return;
}

