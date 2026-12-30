// FUN_005d2820 at 005d2820

void FUN_005d2820(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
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
  undefined8 uVar16;
  float fVar17;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined8 uStack_84;
  float fStack_7c;
  float fStack_78;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  float local_60;
  float local_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  uVar16 = CONCAT44(unaff_EBX,unaff_ESI);
  puVar1 = (undefined4 *)(in_EAX + 0x998);
  if (*(int *)(in_EAX + 0x998) != 0) {
    local_60 = 1.0;
    local_5c = (float)(uint)(*(int *)(DAT_007af28c + 0x44) == 3);
    if (local_5c != 0.0) {
      *(undefined4 *)(DAT_007af28c + 0x44) = 0;
      FUN_005da930();
      local_60 = *(float *)(DAT_007af28c + 0x58);
      FUN_005d8950();
    }
    iVar3 = (**(code **)(*(int *)*puVar1 + 0x20))();
    if (iVar3 == 1) {
      (**(code **)(**(int **)(in_EAX + 0x9a0) + 8))("SkyBox",unaff_EDI,uVar16);
      FUN_0060ee70();
      uStack_6c = CONCAT44(**(int **)(in_EAX + 0x9a0),(int)uStack_6c);
      uVar4 = (**(code **)(**(int **)(in_EAX + 0x9a0) + 0x10))("SkyBox",puVar1);
      (**(code **)((int)uStack_6c + 0x2c))(uVar4);
      FUN_005da770(*(int *)(in_EAX + 0x9a0),0);
      uStack_6c = CONCAT44(0xbf800000,(int)uStack_6c);
      uStack_64 = 0xbf800000;
      uStack_54 = 0x3f800000;
      uStack_50 = 0xbf800000;
      uStack_40 = 0xbf800000;
      uStack_3c = 0x3f800000;
      uStack_2c = 0x3f800000;
      uStack_28 = 0x3f800000;
      FUN_005b00d0(&local_60,&fStack_4c);
      puVar5 = (undefined8 *)FUN_0040d3ff(*(float *)(DAT_007af28c + 0x5c));
      fVar9 = (float)puVar5[1];
      uVar16 = puVar5[4];
      fVar6 = fStack_58 * fVar9;
      fVar14 = (float)((ulonglong)*puVar5 >> 0x20);
      fVar10 = local_5c * fVar14;
      uStack_84._4_4_ = (float)((ulonglong)uVar16 >> 0x20);
      fStack_90 = (float)((ulonglong)puVar5[2] >> 0x20);
      fVar15 = (float)*puVar5;
      fVar17 = (float)((ulonglong)puVar5[1] >> 0x20);
      fStack_8c = (float)puVar5[3];
      fVar11 = fStack_58 * fStack_8c;
      fStack_7c = (float)puVar5[5];
      fStack_94 = (float)puVar5[2];
      uStack_84._0_4_ = (float)uVar16;
      fStack_78 = (float)((ulonglong)puVar5[5] >> 0x20);
      fStack_58 = local_5c * uStack_84._4_4_ + fStack_58 * fStack_7c + (float)uStack_84 * local_60 +
                  fStack_78;
      fStack_88 = (float)((ulonglong)puVar5[3] >> 0x20);
      local_5c = fVar11 + local_5c * fStack_90 + fStack_94 * local_60 + fStack_88;
      fVar12 = fStack_48 * fVar14;
      fVar7 = fStack_44 * fVar9;
      fVar11 = fStack_48 * uStack_84._4_4_;
      fStack_48 = fStack_44 * fStack_8c + fStack_4c * fStack_94 + fStack_48 * fStack_90 + fStack_88;
      fStack_44 = fVar11 + fStack_4c * (float)uStack_84 + fStack_44 * fStack_7c + fStack_78;
      fVar13 = fStack_34 * fVar14;
      fVar8 = fStack_30 * fVar9;
      fVar11 = fStack_34 * uStack_84._4_4_;
      fStack_34 = fStack_30 * fStack_8c + fStack_38 * fStack_94 + fStack_34 * fStack_90 + fStack_88;
      fStack_30 = fVar11 + fStack_38 * (float)uStack_84 + fStack_30 * fStack_7c + fStack_78;
      fVar14 = fStack_20 * fVar14;
      fVar9 = fStack_1c * fVar9;
      uStack_84._4_4_ = fStack_20 * uStack_84._4_4_;
      fStack_20 = fStack_1c * fStack_8c + fStack_24 * fStack_94 + fStack_20 * fStack_90 + fStack_88;
      fStack_1c = uStack_84._4_4_ + fStack_24 * (float)uStack_84 + fStack_1c * fStack_7c + fStack_78
      ;
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      local_60 = fVar6 + fVar10 + local_60 * fVar15 + fVar17;
      fStack_4c = fVar7 + fVar12 + fStack_4c * fVar15 + fVar17;
      fStack_38 = fVar8 + fVar13 + fStack_38 * fVar15 + fVar17;
      fStack_24 = fVar9 + fVar14 + fStack_24 * fVar15 + fVar17;
      (**(code **)(*piVar2 + 0x14c))(piVar2,5,2,(int)&uStack_6c + 4,0x14);
      uStack_84 = uVar16;
    }
    else {
      uStack_6c = 0x3f800000;
      iVar3 = FUN_0040d3ff(-0.0 - *(float *)(DAT_007af28c + 0x5c));
      uStack_84 = *(undefined8 *)(iVar3 + 0x10);
      uStack_6c = *(undefined8 *)(iVar3 + 0x28);
      FUN_005d2710(param_1);
      (**(code **)(**(int **)(in_EAX + 0x9a0) + 8))("SkyDome");
      uStack_6c = CONCAT44(**(int **)(in_EAX + 0x9a0),(int)uStack_6c);
      uVar4 = (**(code **)(**(int **)(in_EAX + 0x9a0) + 0x10))("SkyDome",puVar1);
      (**(code **)((int)uStack_6c + 0x2c))(uVar4);
      FUN_0060ee70();
      FUN_005da770(*(int *)(in_EAX + 0x9a0),0);
      iVar3 = *(int *)(in_EAX + 0x9ac);
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar2 + 400))
                (piVar2,0,*(undefined4 *)(*(int *)(iVar3 + 8) + 8),0,*(undefined4 *)(iVar3 + 0x4c));
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      DAT_0079e748 = iVar3;
      (**(code **)(*piVar2 + 0x144))(piVar2,4,0,*(undefined4 *)(in_EAX + 0x9b0));
    }
    if (uStack_84._4_4_ != 0.0) {
      *(undefined4 *)(DAT_007af28c + 0x44) = 3;
      FUN_005da930();
      FUN_005d8950();
    }
  }
  return;
}

