// FUN_0067a940 at 0067a940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0067a940(undefined4 param_1,float *param_2,int param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float *in_EAX;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  fVar1 = param_2[3];
  fVar2 = param_2[5];
  fVar3 = *param_2;
  fVar4 = param_2[4];
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  local_78 = *param_4;
  local_84 = fVar5 * in_EAX[1] + fVar6 * in_EAX[2] + *in_EAX * fVar3 + in_EAX[3];
  local_80 = fVar5 * in_EAX[5] + fVar6 * in_EAX[6] + in_EAX[4] * fVar3 + in_EAX[7];
  local_c = in_EAX[0xb];
  local_7c = fVar5 * in_EAX[9] + fVar6 * in_EAX[10] + in_EAX[8] * fVar3 + local_c;
  fVar7 = in_EAX[1];
  fVar8 = in_EAX[2];
  fVar9 = *in_EAX;
  local_14 = in_EAX[3];
  local_74 = fVar5 * fVar7 + fVar6 * fVar8 + fVar9 * fVar1 + local_14;
  fVar10 = in_EAX[5];
  fVar11 = in_EAX[6];
  fVar12 = in_EAX[4];
  local_10 = in_EAX[7];
  local_70 = fVar5 * fVar10 + fVar6 * fVar11 + fVar12 * fVar1 + local_10;
  fVar13 = in_EAX[9];
  fVar14 = in_EAX[10];
  fVar15 = in_EAX[8];
  local_6c = fVar5 * fVar13 + fVar6 * fVar14 + fVar15 * fVar1 + local_c;
  local_64 = fVar4 * fVar7 + fVar6 * fVar8 + fVar1 * fVar9 + local_14;
  local_60 = fVar4 * fVar10 + fVar6 * fVar11 + fVar1 * fVar12 + local_10;
  local_5c = fVar4 * fVar13 + fVar6 * fVar14 + fVar15 * fVar1 + local_c;
  local_54 = fVar4 * fVar7 + fVar6 * fVar8 + fVar3 * fVar9 + local_14;
  local_50 = fVar4 * fVar10 + fVar6 * fVar11 + fVar3 * fVar12 + local_10;
  local_4c = fVar4 * fVar13 + fVar6 * fVar14 + fVar15 * fVar3 + local_c;
  local_44 = fVar5 * fVar7 + fVar2 * fVar8 + fVar3 * fVar9 + local_14;
  local_40 = fVar5 * fVar10 + fVar2 * fVar11 + fVar3 * fVar12 + local_10;
  local_3c = fVar5 * fVar13 + fVar2 * fVar14 + fVar15 * fVar3 + local_c;
  local_34 = fVar5 * fVar7 + fVar2 * fVar8 + fVar1 * fVar9 + local_14;
  local_30 = fVar5 * fVar10 + fVar2 * fVar11 + fVar1 * fVar12 + local_10;
  local_2c = fVar5 * fVar13 + fVar2 * fVar14 + fVar1 * fVar15 + local_c;
  local_24 = fVar4 * fVar7 + fVar2 * fVar8 + fVar1 * fVar9 + local_14;
  local_20 = fVar4 * fVar10 + fVar2 * fVar11 + fVar1 * fVar12 + local_10;
  local_1c = fVar4 * fVar13 + fVar2 * fVar14 + fVar1 * fVar15 + local_c;
  local_14 = fVar4 * fVar7 + fVar2 * fVar8 + fVar3 * fVar9 + local_14;
  local_10 = fVar4 * fVar10 + fVar2 * fVar11 + fVar3 * fVar12 + local_10;
  local_c = fVar4 * fVar13 + fVar2 * fVar14 + fVar3 * fVar15 + local_c;
  if ((*(int *)(DAT_007af28c + 0x44) == 0) && (DAT_007a0fc8 != 0)) {
    local_68 = local_78;
    local_58 = local_78;
    local_48 = local_78;
    local_38 = local_78;
    local_28 = local_78;
    local_18 = local_78;
    local_8 = local_78;
    FUN_005da770(DAT_007a0fc8,0);
    iVar16 = DAT_007af28c;
    puVar18 = (undefined4 *)(param_3 + 0x70);
    puVar19 = &DAT_007af680;
    for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
      *puVar19 = *puVar18;
      puVar18 = puVar18 + 1;
      puVar19 = puVar19 + 1;
    }
    if (0xe < *(uint *)(iVar16 + 0x60)) {
      *(undefined4 *)(iVar16 + 0x60) = 0xe;
    }
    if (*(uint *)(iVar16 + 100) < 0x12) {
      *(undefined4 *)(iVar16 + 100) = 0x12;
    }
    if (*(int *)(DAT_007d4710 + 0x78) != 0) {
      FUN_005ddb10(*(int *)(DAT_007d4710 + 0x78),(undefined4 *)(param_3 + 0x70));
    }
    iVar16 = DAT_007d472c;
    FUN_0067e6c0();
    FUN_005f48e0((void *)0x18,iVar16,&local_84);
    _DAT_0079ef84 = _DAT_0079ef84 + 1;
    DAT_007a0e14 = 0;
  }
  return;
}

