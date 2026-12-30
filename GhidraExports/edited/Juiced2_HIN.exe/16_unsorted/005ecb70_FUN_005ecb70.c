// FUN_005ecb70 at 005ecb70

void __fastcall
FUN_005ecb70(undefined4 param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined1 *param_6,undefined1 *param_7,undefined1 *param_8,undefined4 *param_9,
            int param_10)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  int iVar22;
  undefined4 *puVar23;
  undefined *puVar24;
  undefined1 *puVar25;
  undefined1 *in_EAX;
  undefined4 uVar26;
  uint uVar27;
  int extraout_ECX;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar25 = param_8;
  if (*param_2 != 0) {
    iVar22 = *param_3;
    uVar26 = (**(code **)(iVar22 + 0x10))("Texture",param_2);
    (**(code **)(iVar22 + 0x2c))(uVar26);
  }
  if (param_9 == (undefined4 *)0x0) {
    uStack_1c = 0;
    uVar26 = 0x3f800000;
    uVar28 = 0;
    uVar29 = 0x3f800000;
  }
  else {
    uStack_1c = *param_9;
    uVar26 = param_9[1];
    uVar28 = param_9[2];
    uVar29 = param_9[3];
  }
  uVar2 = *param_4;
  uVar3 = param_4[1];
  uVar6 = param_6[2];
  uVar7 = param_6[3];
  uVar8 = param_6[1];
  uVar9 = *param_6;
  uVar10 = param_7[3];
  uVar11 = param_7[2];
  uVar12 = param_7[1];
  uVar13 = *param_7;
  uVar4 = *param_5;
  uVar14 = puVar25[2];
  uVar15 = puVar25[1];
  uVar5 = param_5[1];
  uVar16 = puVar25[3];
  uVar17 = *puVar25;
  uVar18 = in_EAX[3];
  uVar19 = in_EAX[2];
  uVar20 = in_EAX[1];
  uVar21 = *in_EAX;
  uStack_44 = uVar26;
  uStack_40 = uVar28;
  uStack_30 = uVar26;
  uStack_2c = uVar29;
  uStack_18 = uVar28;
  uStack_8 = uStack_1c;
  uStack_4 = uVar29;
  if (((param_10 != 1) &&
      (uStack_44 = uStack_1c, uStack_40 = uVar29, uStack_8 = uVar26, uStack_4 = uVar28,
      param_10 != 2)) &&
     (uStack_40 = uVar28, uStack_2c = uVar28, uStack_18 = uVar29, uStack_4 = uVar29, param_10 == 3))
  {
    uStack_40 = uVar29;
    uStack_30 = uStack_1c;
    uStack_1c = uVar26;
    uStack_4 = uVar28;
  }
  (**(code **)(*DAT_007d472c + 0x60))();
  FUN_00606c70(&param_6,(int)param_3,4,0x14,1);
  puVar24 = PTR_DAT_0076986c;
  puVar23 = *(undefined4 **)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4);
  *puVar23 = uVar2;
  puVar23[1] = uVar3;
  *(undefined1 *)((int)puVar23 + 10) = uVar6;
  *(undefined1 *)((int)puVar23 + 0xb) = uVar7;
  *(undefined1 *)((int)puVar23 + 9) = uVar8;
  *(undefined1 *)(puVar23 + 2) = uVar9;
  puVar23[3] = uStack_44;
  puVar23[4] = uStack_40;
  FUN_00606a90();
  puVar23 = *(undefined4 **)(*(int *)(*(int *)puVar24 + 8) + 4);
  *puVar23 = uVar4;
  puVar23[1] = uVar3;
  *(undefined1 *)((int)puVar23 + 0xb) = uVar10;
  *(undefined1 *)((int)puVar23 + 10) = uVar11;
  *(undefined1 *)((int)puVar23 + 9) = uVar12;
  *(undefined1 *)(puVar23 + 2) = uVar13;
  puVar23[3] = uStack_30;
  puVar23[4] = uStack_2c;
  FUN_00606a90();
  puVar23 = *(undefined4 **)(*(int *)(*(int *)puVar24 + 8) + 4);
  *puVar23 = uVar2;
  puVar23[1] = uVar5;
  *(undefined1 *)((int)puVar23 + 0xb) = uVar16;
  *(undefined1 *)((int)puVar23 + 10) = uVar14;
  *(undefined1 *)((int)puVar23 + 9) = uVar15;
  *(undefined1 *)(puVar23 + 2) = uVar17;
  puVar23[3] = uStack_1c;
  puVar23[4] = uStack_18;
  FUN_00606a90();
  puVar23 = *(undefined4 **)(*(int *)(*(int *)puVar24 + 8) + 4);
  *puVar23 = uVar4;
  puVar23[1] = uVar5;
  *(undefined1 *)((int)puVar23 + 0xb) = uVar18;
  *(undefined1 *)((int)puVar23 + 10) = uVar19;
  *(undefined1 *)((int)puVar23 + 9) = uVar20;
  *(undefined1 *)(puVar23 + 2) = uVar21;
  puVar23[3] = uStack_8;
  puVar23[4] = uStack_4;
  FUN_00606a90();
  FUN_00606d70(extraout_ECX);
  iVar22 = *param_3;
  param_6 = (undefined1 *)0x0;
  uVar26 = (**(code **)(iVar22 + 0x10))("Texture",&param_6);
  (**(code **)(iVar22 + 0x2c))(uVar26);
  if (param_3 != (int *)0x0) {
    piVar1 = (int *)(*(int *)(param_3[2] + 4) + 8 + (int)param_3);
    uVar27 = InterlockedDecrement(piVar1 + 1);
    if ((uVar27 & 0x3fff) == 0) {
      if (0x4000 < (uVar27 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

