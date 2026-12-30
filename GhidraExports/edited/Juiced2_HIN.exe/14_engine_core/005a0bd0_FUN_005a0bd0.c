// FUN_005a0bd0 at 005a0bd0

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_005a0bd0(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *unaff_ESI;
  float *unaff_EDI;
  float local_54;
  float local_50;
  float local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_34;
  float fStack_30;
  float local_2c;
  float fStack_28;
  float local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  float fStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  float fStack_8;
  
  pfVar7 = param_1;
  if (unaff_ESI[0x10] == 0.0) {
    fVar4 = unaff_ESI[0xf];
    iVar8 = (int)fVar4 + 100;
    iVar6 = (uint)(*(uint *)((int)fVar4 + 0xc4) < *(uint *)((int)fVar4 + 200)) * 0x30;
    local_14 = *(undefined4 *)(iVar6 + 8 + iVar8);
    local_2c = *(float *)(iVar6 + 0x20 + iVar8);
    fVar4 = *(float *)(iVar6 + 0x1c + iVar8);
    fStack_30 = *(float *)(iVar6 + 0x10 + iVar8);
    fVar1 = *(float *)(iVar6 + 0xc + iVar8);
    local_34 = *(float *)(iVar6 + iVar8);
    iVar6 = iVar6 + iVar8;
    local_24 = *(float *)(iVar6 + 4);
    uStack_20 = *(undefined4 *)(iVar6 + 0x14);
    uStack_10 = *(undefined4 *)(iVar6 + 0x18);
    local_1c = *(undefined4 *)(iVar6 + 0x24);
    local_c = *(undefined4 *)(iVar6 + 0x28);
    fVar2 = *(float *)(iVar6 + 0x2c);
    fStack_28 = -0.0 - (fVar2 * local_2c + fVar4 * fStack_30 + fVar1 * local_34);
    fStack_18 = -0.0 - (fVar2 * *(float *)(iVar6 + 0x24) + fVar4 * *(float *)(iVar6 + 0x14) +
                       fVar1 * local_24);
    fStack_8 = -0.0 - (fVar2 * *(float *)(iVar6 + 0x28) + fVar4 * *(float *)(iVar6 + 0x18) +
                      fVar1 * *(float *)(iVar6 + 8));
    *(ulonglong *)(unaff_ESI + 2) = CONCAT44(fStack_30,local_34);
    *(ulonglong *)(unaff_ESI + 4) = CONCAT44(fStack_28,local_2c);
    *(ulonglong *)(unaff_ESI + 6) = CONCAT44(uStack_20,local_24);
    *(ulonglong *)(unaff_ESI + 8) = CONCAT44(fStack_18,local_1c);
    *(ulonglong *)(unaff_ESI + 10) = CONCAT44(uStack_10,local_14);
    *(ulonglong *)(unaff_ESI + 0xc) = CONCAT44(fStack_8,local_c);
    unaff_ESI[0x10] = 1.4013e-45;
    param_1 = unaff_ESI;
    FUN_005a10c0(&param_1);
  }
  fVar4 = pfVar7[2];
  fVar1 = pfVar7[1];
  fVar2 = *pfVar7;
  fVar5 = unaff_ESI[0xf];
  local_54 = unaff_ESI[3] * fVar1 + unaff_ESI[4] * fVar4 + unaff_ESI[2] * fVar2 + unaff_ESI[5];
  local_50 = (unaff_ESI[6] * fVar2 + unaff_ESI[7] * fVar1 + unaff_ESI[8] * fVar4 + unaff_ESI[9]) -
             20.0;
  fVar3 = unaff_EDI[1];
  local_4c = unaff_ESI[10] * fVar2 + unaff_ESI[0xb] * fVar1 + unaff_ESI[0xc] * fVar4 +
             unaff_ESI[0xd];
  fVar4 = unaff_EDI[2];
  fVar1 = *unaff_EDI;
  iVar8 = (int)fVar5 + 100;
  iVar6 = (uint)(*(uint *)((int)fVar5 + 0xc4) < *(uint *)((int)fVar5 + 200)) * 0x30;
  pfVar7 = (float *)(iVar6 + iVar8);
  local_40 = *(float *)(iVar6 + 4 + iVar8) * fVar1 + *(float *)(iVar6 + 0x14 + iVar8) * fVar3 +
             pfVar7[9] * fVar4;
  local_3c = pfVar7[2] * fVar1 + *(float *)(iVar6 + 0x18 + iVar8) * fVar3 + pfVar7[10] * fVar4;
  local_44 = pfVar7[4] * fVar3 + pfVar7[8] * fVar4 + *pfVar7 * fVar1;
  param_1 = (float *)FUN_005a0b10((float)unaff_ESI,&local_54);
  if ((param_1 != (float *)0x0) && (param_1[9] == 0.0)) {
    param_1[9] = (float)((int)param_1[9] + 1);
    FUN_005a1070(&param_1);
    (**(code **)*param_1)(&local_54,&local_44,param_2);
  }
  return;
}

