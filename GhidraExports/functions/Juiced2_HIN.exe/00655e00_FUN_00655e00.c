// FUN_00655e00 at 00655e00

void FUN_00655e00(void)

{
  int iVar1;
  float *pfVar2;
  undefined8 *puVar3;
  int unaff_ESI;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  
  iVar1 = *(int *)(unaff_ESI + 0xffc);
  fVar8 = 0.0;
  fVar4 = fVar8;
  if (*(float *)(iVar1 + 0xdc) != 0.0) {
    fVar4 = 1.0 / *(float *)(iVar1 + 0xdc);
  }
  *(float *)(unaff_ESI + 0xe1c) = fVar4;
  fVar4 = *(float *)(iVar1 + 0xdc);
  fVar7 = *(float *)(iVar1 + 0x108);
  fVar5 = *(float *)(iVar1 + 0xe0) * fVar4 * fVar7;
  fVar6 = *(float *)(iVar1 + 0xe4) * fVar4 * fVar7;
  fVar7 = *(float *)(iVar1 + 0xe8) * fVar4 * fVar7;
  fVar4 = fVar8;
  if (fVar5 != 0.0) {
    fVar4 = 1.0 / fVar5;
  }
  *(float *)(unaff_ESI + 0xd5c) = fVar4;
  *(undefined4 *)(unaff_ESI + 0xd6c) = 0;
  *(undefined4 *)(unaff_ESI + 0xd7c) = 0;
  *(undefined4 *)(unaff_ESI + 0xd60) = 0;
  fVar4 = fVar8;
  if (fVar6 != 0.0) {
    fVar4 = 1.0 / fVar6;
  }
  *(float *)(unaff_ESI + 0xd70) = fVar4;
  *(undefined4 *)(unaff_ESI + 0xd80) = 0;
  *(undefined4 *)(unaff_ESI + 0xd64) = 0;
  *(undefined4 *)(unaff_ESI + 0xd74) = 0;
  if (fVar7 != 0.0) {
    fVar8 = 1.0 / fVar7;
  }
  *(float *)(unaff_ESI + 0xd84) = fVar8;
  *(undefined4 *)(unaff_ESI + 0xd68) = 0;
  *(undefined4 *)(unaff_ESI + 0xd78) = 0;
  *(undefined4 *)(unaff_ESI + 0xd88) = 0;
  local_94 = *(float *)(unaff_ESI + 0xdbc);
  local_90 = *(undefined4 *)(unaff_ESI + 0xdcc);
  local_8c = *(undefined4 *)(unaff_ESI + 0xddc);
  local_84 = *(undefined4 *)(unaff_ESI + 0xdc0);
  local_80 = *(undefined4 *)(unaff_ESI + 0xdd0);
  local_7c = *(undefined4 *)(unaff_ESI + 0xde0);
  local_74 = *(undefined4 *)(unaff_ESI + 0xdc4);
  local_70 = *(undefined4 *)(unaff_ESI + 0xdd4);
  local_6c = *(undefined4 *)(unaff_ESI + 0xde4);
  local_68 = 0;
  local_78 = 0;
  local_88 = 0;
  pfVar2 = (float *)FUN_0040d4db((float *)(unaff_ESI + 0xd5c),(float *)(unaff_ESI + 0xdbc));
  puVar3 = (undefined8 *)FUN_0040d4db(&local_94,pfVar2);
  *(undefined8 *)(unaff_ESI + 0xd8c) = *puVar3;
  *(undefined8 *)(unaff_ESI + 0xd94) = puVar3[1];
  *(undefined8 *)(unaff_ESI + 0xd9c) = puVar3[2];
  *(undefined8 *)(unaff_ESI + 0xda4) = puVar3[3];
  *(undefined8 *)(unaff_ESI + 0xdac) = puVar3[4];
  *(undefined8 *)(unaff_ESI + 0xdb4) = puVar3[5];
  return;
}

