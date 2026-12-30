// FUN_005ec500 at 005ec500

void __thiscall
FUN_005ec500(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
            undefined4 param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7,
            undefined4 *param_8,undefined4 *param_9)

{
  undefined4 uVar1;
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
  int *piVar17;
  undefined4 *puVar18;
  undefined *puVar19;
  uint uVar20;
  int extraout_ECX;
  undefined4 *unaff_retaddr;
  undefined4 *in_stack_00000034;
  undefined4 *in_stack_00000038;
  
  piVar17 = (int *)param_1[1];
  (**(code **)(*piVar17 + 8))(this);
  (**(code **)(*piVar17 + 0x2c))(param_1[10],param_1);
  uVar1 = *unaff_retaddr;
  uVar2 = unaff_retaddr[1];
  uVar3 = *param_8;
  uVar4 = param_8[1];
  uVar5 = *param_1;
  uVar6 = param_1[1];
  uVar7 = *param_9;
  uVar8 = param_9[1];
  uVar9 = *param_2;
  uVar10 = param_2[1];
  uVar11 = *in_stack_00000034;
  uVar12 = in_stack_00000034[1];
  uVar13 = *param_3;
  uVar14 = param_3[1];
  uVar15 = *in_stack_00000038;
  uVar16 = in_stack_00000038[1];
  (**(code **)(*DAT_007d472c + 0x60))();
  FUN_00606c70(&stack0x0000002c,(int)piVar17,4,0x14,1);
  puVar19 = PTR_DAT_0076986c;
  puVar18 = *(undefined4 **)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4);
  *puVar18 = uVar1;
  puVar18[1] = uVar2;
  *(undefined1 *)((int)puVar18 + 0xb) = param_4._3_1_;
  *(undefined1 *)((int)puVar18 + 10) = param_4._2_1_;
  *(char *)((int)puVar18 + 9) = (char)((uint)param_4 >> 8);
  *(char *)(puVar18 + 2) = (char)param_4;
  puVar18[3] = uVar3;
  puVar18[4] = uVar4;
  FUN_00606a90();
  puVar18 = *(undefined4 **)(*(int *)(*(int *)puVar19 + 8) + 4);
  *puVar18 = uVar5;
  puVar18[1] = uVar6;
  *(undefined1 *)((int)puVar18 + 10) = param_5._2_1_;
  *(undefined1 *)((int)puVar18 + 0xb) = param_5._3_1_;
  *(char *)((int)puVar18 + 9) = (char)((uint)param_5 >> 8);
  *(char *)(puVar18 + 2) = (char)param_5;
  puVar18[3] = uVar7;
  puVar18[4] = uVar8;
  FUN_00606a90();
  puVar18 = *(undefined4 **)(*(int *)(*(int *)puVar19 + 8) + 4);
  *puVar18 = uVar9;
  puVar18[1] = uVar10;
  *(undefined1 *)((int)puVar18 + 0xb) = param_6._3_1_;
  *(undefined1 *)((int)puVar18 + 10) = param_6._2_1_;
  *(char *)((int)puVar18 + 9) = (char)((uint)param_6 >> 8);
  *(char *)(puVar18 + 2) = (char)param_6;
  puVar18[3] = uVar11;
  puVar18[4] = uVar12;
  FUN_00606a90();
  puVar18 = *(undefined4 **)(*(int *)(*(int *)puVar19 + 8) + 4);
  *puVar18 = uVar13;
  puVar18[1] = uVar14;
  *(undefined1 *)((int)puVar18 + 10) = param_7._2_1_;
  *(undefined1 *)((int)puVar18 + 0xb) = param_7._3_1_;
  *(char *)((int)puVar18 + 9) = (char)((uint)param_7 >> 8);
  *(char *)(puVar18 + 2) = (char)param_7;
  puVar18[3] = uVar15;
  puVar18[4] = uVar16;
  FUN_00606a90();
  FUN_00606d70(extraout_ECX);
  param_4 = 0;
  (**(code **)(*piVar17 + 0x2c))(param_1[10],&param_4);
  if (param_2 != (undefined4 *)0x0) {
    piVar17 = (int *)(*(int *)(param_2[2] + 4) + 8 + (int)param_2);
    uVar20 = InterlockedDecrement(piVar17 + 1);
    if ((uVar20 & 0x3fff) == 0) {
      if (0x4000 < (uVar20 & 0x7ffc000)) {
        (**(code **)(*piVar17 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

