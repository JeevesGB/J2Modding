// FUN_005ebe40 at 005ebe40

void FUN_005ebe40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
                 undefined4 param_10,int param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 *in_EAX;
  uint uVar9;
  int extraout_ECX;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *unaff_retaddr;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  puVar6 = param_4;
  iVar8 = param_1;
  piVar5 = *(int **)(param_1 + 4);
  if (param_9 == 0) {
    if (param_11 == 0) {
      uVar10 = *(undefined4 *)(param_1 + 0x1c);
    }
    else {
      uVar10 = *(undefined4 *)(param_1 + 0x18);
    }
  }
  else {
    uVar10 = *(undefined4 *)(param_1 + 8);
  }
  (**(code **)(*piVar5 + 4))(uVar10);
  (**(code **)(*piVar5 + 0x2c))(*(undefined4 *)(iVar8 + 0x28),param_1);
  if (in_EAX == (undefined4 *)0x0) {
    uVar10 = 0;
    uVar11 = 0x3f800000;
    uVar12 = 0;
    uVar13 = 0x3f800000;
  }
  else {
    uVar10 = *in_EAX;
    uVar11 = in_EAX[1];
    uVar12 = in_EAX[2];
    uVar13 = in_EAX[3];
  }
  uVar1 = *unaff_retaddr;
  uVar2 = unaff_retaddr[1];
  uVar3 = *puVar6;
  uVar4 = puVar6[1];
  uStack_50 = uVar11;
  uStack_4c = uVar12;
  uStack_3c = uVar11;
  uStack_38 = uVar13;
  uStack_28 = uVar10;
  uStack_24 = uVar12;
  uStack_14 = uVar10;
  uStack_10 = uVar13;
  if (((param_7 != 1) &&
      (uStack_4c = uVar13, uStack_3c = uVar10, uStack_28 = uVar11, uStack_10 = uVar12, param_7 != 2)
      ) && (uStack_50 = uVar10, uStack_4c = uVar12, uStack_3c = uVar11, uStack_38 = uVar12,
           uStack_28 = uVar10, uStack_24 = uVar13, uStack_14 = uVar11, uStack_10 = uVar13,
           param_7 == 3)) {
    uStack_4c = uVar13;
    uStack_3c = uVar10;
    uStack_28 = uVar11;
    uStack_10 = uVar12;
  }
  (**(code **)(*DAT_007d472c + 0x60))();
  FUN_00606c70(&param_1,(int)piVar5,4,0x14,1);
  puVar7 = PTR_DAT_0076986c;
  puVar6 = *(undefined4 **)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4);
  *puVar6 = uVar1;
  puVar6[1] = uVar2;
  *(undefined1 *)((int)puVar6 + 0xb) = param_2._3_1_;
  *(undefined1 *)((int)puVar6 + 10) = param_2._2_1_;
  *(char *)((int)puVar6 + 9) = (char)((uint)param_2 >> 8);
  *(char *)(puVar6 + 2) = (char)param_2;
  puVar6[3] = uStack_50;
  puVar6[4] = uStack_4c;
  FUN_00606a90();
  puVar6 = *(undefined4 **)(*(int *)(*(int *)puVar7 + 8) + 4);
  *puVar6 = uVar3;
  puVar6[1] = uVar2;
  *(undefined1 *)((int)puVar6 + 10) = param_3._2_1_;
  *(undefined1 *)((int)puVar6 + 0xb) = param_3._3_1_;
  *(char *)((int)puVar6 + 9) = (char)((uint)param_3 >> 8);
  *(char *)(puVar6 + 2) = (char)param_3;
  puVar6[3] = uStack_3c;
  puVar6[4] = uStack_38;
  FUN_00606a90();
  puVar6 = *(undefined4 **)(*(int *)(*(int *)puVar7 + 8) + 4);
  *puVar6 = uVar1;
  puVar6[1] = uVar4;
  *(undefined1 *)((int)puVar6 + 0xb) = param_4._3_1_;
  *(undefined1 *)((int)puVar6 + 10) = param_4._2_1_;
  *(char *)((int)puVar6 + 9) = (char)((uint)param_4 >> 8);
  *(char *)(puVar6 + 2) = (char)param_4;
  puVar6[3] = uStack_28;
  puVar6[4] = uStack_24;
  FUN_00606a90();
  puVar6 = *(undefined4 **)(*(int *)(*(int *)puVar7 + 8) + 4);
  *puVar6 = uVar3;
  puVar6[1] = uVar4;
  *(undefined1 *)((int)puVar6 + 0xb) = param_5._3_1_;
  *(undefined1 *)((int)puVar6 + 10) = param_5._2_1_;
  *(char *)((int)puVar6 + 9) = (char)((uint)param_5 >> 8);
  *(char *)(puVar6 + 2) = (char)param_5;
  puVar6[3] = uStack_14;
  puVar6[4] = uStack_10;
  FUN_00606a90();
  FUN_00606d70(extraout_ECX);
  param_2 = 0;
  (**(code **)(*piVar5 + 0x2c))(*(undefined4 *)(iVar8 + 0x28),&param_2);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar5 = (int *)(*(int *)(unaff_retaddr[2] + 4) + 8 + (int)unaff_retaddr);
    uVar9 = InterlockedDecrement(piVar5 + 1);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

