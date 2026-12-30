// FUN_005ed300 at 005ed300

void FUN_005ed300(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
                 undefined4 param_9,int param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  undefined4 *in_EAX;
  uint uVar11;
  undefined4 uVar12;
  int extraout_ECX;
  undefined4 *unaff_retaddr;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar9 = param_5;
  piVar8 = (int *)param_1[1];
  if (param_10 == 0) {
    uVar12 = param_1[7];
  }
  else {
    uVar12 = param_1[2];
  }
  (**(code **)(*piVar8 + 4))(uVar12);
  (**(code **)(*piVar8 + 0x2c))(param_1[10],param_1);
  if (param_8 == (undefined4 *)0x0) {
    param_7 = 0;
    uStack_4 = 0x3f800000;
    uStack_8 = 0;
    param_8 = (undefined4 *)0x3f800000;
  }
  else {
    param_7 = *param_8;
    uStack_4 = param_8[1];
    uStack_8 = param_8[2];
    param_8 = (undefined4 *)param_8[3];
  }
  uVar12 = *unaff_retaddr;
  uVar1 = unaff_retaddr[1];
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar4 = *puVar9;
  uVar5 = puVar9[1];
  uVar6 = *in_EAX;
  uVar7 = in_EAX[1];
  (**(code **)(*DAT_007d472c + 0x60))();
  FUN_00606c70(&param_2,(int)piVar8,4,0x14,1);
  puVar10 = PTR_DAT_0076986c;
  puVar9 = *(undefined4 **)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4);
  *puVar9 = uVar12;
  puVar9[1] = uVar1;
  *(undefined1 *)((int)puVar9 + 0xb) = param_3._3_1_;
  *(undefined1 *)((int)puVar9 + 10) = param_3._2_1_;
  *(char *)((int)puVar9 + 9) = (char)((uint)param_3 >> 8);
  *(char *)(puVar9 + 2) = (char)param_3;
  puVar9[3] = param_7;
  puVar9[4] = uStack_8;
  FUN_00606a90();
  puVar9 = *(undefined4 **)(*(int *)(*(int *)puVar10 + 8) + 4);
  *puVar9 = uVar2;
  puVar9[1] = uVar3;
  *(undefined1 *)((int)puVar9 + 10) = param_4._2_1_;
  *(undefined1 *)((int)puVar9 + 0xb) = param_4._3_1_;
  *(char *)((int)puVar9 + 9) = (char)((uint)param_4 >> 8);
  *(char *)(puVar9 + 2) = (char)param_4;
  puVar9[3] = uStack_4;
  puVar9[4] = uStack_8;
  FUN_00606a90();
  puVar9 = *(undefined4 **)(*(int *)(*(int *)puVar10 + 8) + 4);
  *puVar9 = uVar4;
  puVar9[1] = uVar5;
  *(undefined1 *)((int)puVar9 + 0xb) = param_5._3_1_;
  *(undefined1 *)((int)puVar9 + 10) = param_5._2_1_;
  *(char *)((int)puVar9 + 9) = (char)((uint)param_5 >> 8);
  *(char *)(puVar9 + 2) = (char)param_5;
  puVar9[3] = param_7;
  puVar9[4] = param_8;
  FUN_00606a90();
  puVar9 = *(undefined4 **)(*(int *)(*(int *)puVar10 + 8) + 4);
  *puVar9 = uVar6;
  puVar9[1] = uVar7;
  *(undefined1 *)((int)puVar9 + 10) = param_6._2_1_;
  *(undefined1 *)((int)puVar9 + 0xb) = param_6._3_1_;
  *(char *)((int)puVar9 + 9) = (char)((uint)param_6 >> 8);
  *(char *)(puVar9 + 2) = (char)param_6;
  puVar9[3] = uStack_4;
  puVar9[4] = param_8;
  FUN_00606a90();
  FUN_00606d70(extraout_ECX);
  param_3 = 0;
  (**(code **)(*piVar8 + 0x2c))(param_1[10],&param_3);
  if (param_1 != (undefined4 *)0x0) {
    piVar8 = (int *)(*(int *)(param_1[2] + 4) + 8 + (int)param_1);
    uVar11 = InterlockedDecrement(piVar8 + 1);
    if ((uVar11 & 0x3fff) == 0) {
      if (0x4000 < (uVar11 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

