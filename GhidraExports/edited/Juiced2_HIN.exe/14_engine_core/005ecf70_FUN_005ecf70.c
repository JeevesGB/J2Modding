// FUN_005ecf70 at 005ecf70

void __fastcall
FUN_005ecf70(undefined4 param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7,undefined1 *param_8,undefined1 *param_9,
            undefined1 *param_10,undefined4 *param_11,undefined4 *param_12,undefined4 *param_13,
            undefined4 *param_14)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  int iVar33;
  undefined4 *puVar34;
  undefined *puVar35;
  undefined1 *puVar36;
  undefined1 *in_EAX;
  undefined4 uVar37;
  uint uVar38;
  int extraout_ECX;
  
  puVar36 = param_10;
  if (*param_2 != 0) {
    iVar33 = *param_3;
    uVar37 = (**(code **)(iVar33 + 0x10))("Texture",param_2);
    (**(code **)(iVar33 + 0x2c))(uVar37);
  }
  uVar37 = *param_4;
  uVar17 = param_8[3];
  uVar2 = param_4[1];
  uVar18 = param_8[2];
  uVar19 = param_8[1];
  uVar20 = *param_8;
  uVar3 = *param_11;
  uVar4 = param_11[1];
  uVar5 = *param_5;
  uVar6 = param_5[1];
  uVar21 = param_9[2];
  uVar22 = param_9[3];
  uVar23 = param_9[1];
  uVar24 = *param_9;
  uVar7 = *param_12;
  uVar8 = param_12[1];
  uVar9 = *param_6;
  uVar10 = param_6[1];
  uVar25 = puVar36[1];
  uVar11 = *param_13;
  uVar12 = param_13[1];
  uVar26 = puVar36[3];
  uVar27 = puVar36[2];
  uVar13 = *param_7;
  uVar28 = *puVar36;
  uVar14 = param_7[1];
  uVar29 = in_EAX[2];
  uVar30 = in_EAX[3];
  uVar31 = in_EAX[1];
  uVar32 = *in_EAX;
  uVar15 = *param_14;
  uVar16 = param_14[1];
  (**(code **)(*DAT_007d472c + 0x60))();
  FUN_00606c70(&param_8,(int)param_3,4,0x14,1);
  puVar35 = PTR_DAT_0076986c;
  puVar34 = *(undefined4 **)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4);
  *puVar34 = uVar37;
  puVar34[1] = uVar2;
  *(undefined1 *)((int)puVar34 + 10) = uVar18;
  *(undefined1 *)((int)puVar34 + 0xb) = uVar17;
  *(undefined1 *)((int)puVar34 + 9) = uVar19;
  *(undefined1 *)(puVar34 + 2) = uVar20;
  puVar34[3] = uVar3;
  puVar34[4] = uVar4;
  FUN_00606a90();
  puVar34 = *(undefined4 **)(*(int *)(*(int *)puVar35 + 8) + 4);
  *puVar34 = uVar5;
  puVar34[1] = uVar6;
  *(undefined1 *)((int)puVar34 + 0xb) = uVar22;
  *(undefined1 *)((int)puVar34 + 10) = uVar21;
  *(undefined1 *)((int)puVar34 + 9) = uVar23;
  *(undefined1 *)(puVar34 + 2) = uVar24;
  puVar34[3] = uVar7;
  puVar34[4] = uVar8;
  FUN_00606a90();
  puVar34 = *(undefined4 **)(*(int *)(*(int *)puVar35 + 8) + 4);
  *puVar34 = uVar9;
  puVar34[1] = uVar10;
  *(undefined1 *)((int)puVar34 + 0xb) = uVar26;
  *(undefined1 *)((int)puVar34 + 10) = uVar27;
  *(undefined1 *)((int)puVar34 + 9) = uVar25;
  *(undefined1 *)(puVar34 + 2) = uVar28;
  puVar34[3] = uVar11;
  puVar34[4] = uVar12;
  FUN_00606a90();
  puVar34 = *(undefined4 **)(*(int *)(*(int *)puVar35 + 8) + 4);
  *puVar34 = uVar13;
  puVar34[1] = uVar14;
  *(undefined1 *)((int)puVar34 + 0xb) = uVar30;
  *(undefined1 *)((int)puVar34 + 10) = uVar29;
  *(undefined1 *)((int)puVar34 + 9) = uVar31;
  *(undefined1 *)(puVar34 + 2) = uVar32;
  puVar34[3] = uVar15;
  puVar34[4] = uVar16;
  FUN_00606a90();
  FUN_00606d70(extraout_ECX);
  iVar33 = *param_3;
  param_8 = (undefined1 *)0x0;
  uVar37 = (**(code **)(iVar33 + 0x10))("Texture",&param_8);
  (**(code **)(iVar33 + 0x2c))(uVar37);
  if (param_5 != (undefined4 *)0x0) {
    piVar1 = (int *)(*(int *)(param_5[2] + 4) + 8 + (int)param_5);
    uVar38 = InterlockedDecrement(piVar1 + 1);
    if ((uVar38 & 0x3fff) == 0) {
      if (0x4000 < (uVar38 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

