// FUN_008c1acb at 008c1acb

undefined4 __thiscall FUN_008c1acb(int param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  LONG LVar7;
  uint uVar8;
  
  if (*(int *)(param_2 + 4) == 0x8000002) {
    *param_3 = 1;
    piVar1 = *(int **)(param_2 + 0x10);
    if (*piVar1 != 3) {
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),0);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),0);
      FUN_00942c3e(*(undefined4 *)(param_1 + 8),0);
    }
    iVar2 = DAT_00a7b3a0;
    iVar5 = *piVar1;
    if (iVar5 == 1) {
      if ((*(int *)(*(int *)(param_1 + 0x1c) + 0x18) == 0) || (*(int *)(DAT_00a7b3a0 + 0x260) != 2))
      {
        uVar6 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
        uVar3 = FUN_009386f7(uVar6);
        param_2 = CONCAT31(param_2._1_3_,uVar3);
        uVar6 = *(undefined4 *)(param_1 + 4);
        uVar8 = param_2;
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 4);
        uVar8 = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + 0x10);
      }
      FUN_0093accb(uVar6,uVar8);
      if (((*(int *)(*(int *)(param_1 + 0x1c) + 0x18) != 0) &&
          (iVar5 = FUN_008bd3fa(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10)), iVar5 == 0)) &&
         (iVar5 = FUN_008c0a3d(&param_2), iVar5 != 0)) {
        FUN_008bd3bf(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10),param_2);
      }
    }
    else {
      if (iVar5 == 2) {
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),1);
        LVar7 = InterlockedCompareExchange((LONG *)(DAT_00a7b3a0 + 0x204),0,0x65);
        FUN_00939d78(*(undefined4 *)(param_1 + 8),LVar7);
        uVar6 = *(undefined4 *)(param_1 + 8);
      }
      else {
        if (iVar5 == 3) {
          sVar4 = FUN_0097042c();
          if (sVar4 == 0) {
            return 0;
          }
          uVar6 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x68);
          FUN_00883e75(*(undefined4 *)(param_1 + 0x18),uVar6);
          return 0;
        }
        if (iVar5 != 4) {
          return 0;
        }
        iVar5 = FUN_008bd3a2(0);
        if ((iVar5 == *(int *)(iVar2 + 0x554)) || (iVar5 = FUN_008bd252(0x40000000), iVar5 != 0)) {
          FUN_00942c3e(*(undefined4 *)(param_1 + 8),1);
          uVar6 = *(undefined4 *)(param_1 + 0xc);
        }
        else {
          uVar6 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x6d);
          FUN_00883e75(*(undefined4 *)(param_1 + 0x18),uVar6);
          uVar6 = *(undefined4 *)(param_1 + 0x18);
        }
      }
      FUN_00942c3e(uVar6,1);
    }
  }
  return 0;
}

