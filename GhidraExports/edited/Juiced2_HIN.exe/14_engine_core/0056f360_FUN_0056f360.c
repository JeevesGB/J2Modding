// FUN_0056f360 at 0056f360

undefined4 * FUN_0056f360(int *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  
  piVar8 = param_1;
  piVar2 = *(int **)param_1[1];
  param_1 = piVar2;
  if (param_3 != 0) {
    param_1._0_1_ = SUB41(piVar2,0);
    uVar4 = param_1._0_1_;
    param_1._3_1_ = (undefined1)((uint)piVar2 >> 0x18);
    param_1._2_1_ = (undefined1)((uint)piVar2 >> 0x10);
    param_1._1_1_ = (undefined1)((uint)piVar2 >> 8);
    uVar5 = param_1._1_1_;
    param_1._0_2_ = CONCAT11(param_1._2_1_,param_1._3_1_);
    param_1 = (int *)CONCAT13(uVar4,CONCAT12(uVar5,param_1._0_2_));
  }
  piVar2 = param_1;
  FUN_0056f300((uint)param_1,piVar8[5],0);
  piVar8 = param_1;
  if (param_1 == (int *)0x0) {
    *param_2 = 0;
    return param_2;
  }
  param_1[3] = param_1[3] + 1;
  piVar1 = param_1 + 1;
  param_1 = piVar2;
  uVar7 = FUN_0069b460(*piVar1,&param_1);
  puVar6 = param_2;
  piVar8[3] = piVar8[3] + -1;
  if (uVar7 == 0) {
    iVar3 = *(int *)(*piVar8 + 4);
    *param_2 = piVar8;
    InterlockedIncrement((LONG *)(iVar3 + 4 + (int)piVar8));
    piVar8 = (int *)(*(int *)(*piVar8 + 4) + (int)piVar8);
    uVar7 = InterlockedDecrement(piVar8 + 1);
    if ((uVar7 & 0x3fff) != 0) {
      return puVar6;
    }
    if (0x4000 < (uVar7 & 0x7ffc000)) {
      (**(code **)(*piVar8 + 0xc))();
    }
  }
  else {
    piVar8 = (int *)(*(int *)(*piVar8 + 4) + (int)piVar8);
    *param_2 = 0;
    uVar7 = InterlockedDecrement(piVar8 + 1);
    if ((uVar7 & 0x3fff) != 0) {
      return puVar6;
    }
    if (0x4000 < (uVar7 & 0x7ffc000)) {
      (**(code **)(*piVar8 + 0xc))();
      FUN_0056f130();
      return puVar6;
    }
  }
  FUN_0056f130();
  return puVar6;
}

