// FUN_00442c94 at 00442c94

undefined4 FUN_00442c94(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *unaff_EBX;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int *apiStack_48 [2];
  int local_40 [2];
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  piVar2 = FUN_00590e60(local_40);
  if ((*(int *)(*piVar2 + 8) == 0) && (*(int *)(*piVar2 + 0x10) == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (local_40[0] != 0) {
    FUN_0056f0d0();
  }
  if (bVar1) {
    iVar3 = FUN_0056a1a0("METER",0);
    piVar2 = FUN_00590e60(local_40);
    iVar4 = (**(code **)(*(int *)*piVar2 + 0x3c))();
    *(float *)(iVar3 + 0x170) = (float)iVar4 * 0.01;
    *(float *)(iVar3 + 0x16c) = (float)iVar4 * 0.01;
    if (local_40[0] == 0) {
      return 1;
    }
  }
  else {
    piVar2 = FUN_00590e60(local_40);
    iVar3 = (**(code **)(*(int *)*piVar2 + 0x38))();
    if (local_40[0] != 0) {
      FUN_0056f0d0();
    }
    if (iVar3 == 0) {
      FUN_0040c3eb(aiStack_38);
      FUN_0040c3eb(aiStack_28);
      FUN_0040c436(aiStack_18);
      FUN_005513a0(2,aiStack_18,aiStack_28,aiStack_38,0,0);
      if (aiStack_18[0] != 0) {
        FUN_0056e3b0(aiStack_18[0]);
      }
      if (aiStack_28[0] != 0) {
        FUN_0056e3b0(aiStack_28[0]);
      }
      if (aiStack_38[0] != 0) {
        FUN_0056e3b0(aiStack_38[0]);
      }
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"HighScoretable");
      return 1;
    }
    piVar2 = FUN_00590e60(local_40);
    iVar3 = 0;
    uVar5 = (**(code **)(*(int *)*piVar2 + 0x28))();
    FUN_0063f410(apiStack_48,uVar5,iVar3);
    if (local_40[0] != 0) {
      FUN_0056f0d0();
    }
    piVar6 = FUN_00590e60(local_40);
    piVar2 = apiStack_48[0];
    iVar3 = apiStack_48[0][3];
    piVar9 = (int *)0x0;
    (**(code **)(*(int *)*piVar6 + 0x2c))();
    if (apiStack_48[0] != (int *)0x0) {
      FUN_0056f0d0();
    }
    (**(code **)(*piVar2 + 0x14))(&stack0xffffffac,2);
    iVar8 = 0;
    uVar5 = 0;
    iVar4 = (**(code **)(*piVar2 + 0x3c))();
    FUN_0056f300(iVar4 - 2,uVar5,iVar8);
    unaff_EBX[3] = unaff_EBX[3] + 1;
    iVar4 = unaff_EBX[1];
    iVar8 = *piVar2;
    iVar7 = (**(code **)(iVar8 + 0x3c))();
    (**(code **)(iVar8 + 0x14))(iVar4,iVar7 + -2);
    FUN_0056f360(unaff_EBX,(undefined4 *)&stack0xffffffa4,iVar4);
    unaff_EBX[3] = unaff_EBX[3] + -1;
    FUN_0063f410(&stack0xffffffac,0,1);
    FUN_0042a213();
    if (iVar4 != 0) {
      FUN_0056f0d0();
    }
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    (**(code **)(*piVar9 + 0x20))(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8));
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -1;
    (**(code **)(*piVar9 + 0x28))(0);
    FUN_0056f0c0();
    apiStack_48[0] = piVar9;
    iVar3 = FUN_0052c445(apiStack_48);
    if (apiStack_48[0] != (int *)0x0) {
      FUN_0056f0d0();
    }
    if (iVar3 == 0) {
      FUN_0040c3eb(aiStack_18);
      FUN_0040c3eb(aiStack_28);
      FUN_0040c436(aiStack_38);
      FUN_005513a0(2,aiStack_38,aiStack_28,aiStack_18,0,0);
      if (aiStack_38[0] != 0) {
        FUN_0056e3b0(aiStack_38[0]);
      }
      if (aiStack_28[0] != 0) {
        FUN_0056e3b0(aiStack_28[0]);
      }
      if (aiStack_18[0] != 0) {
        FUN_0056e3b0(aiStack_18[0]);
      }
      pcVar10 = "HighScoretable";
      iVar3 = *(int *)(param_1 + 0xcc);
    }
    else {
      FUN_0056f0c0();
      apiStack_48[0] = piVar9;
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3dc) + 0x5c))();
      if (apiStack_48[0] != (int *)0x0) {
        FUN_0056f0d0();
        apiStack_48[0] = (int *)0x0;
      }
      *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x3dc) + 8) = 1;
      FUN_00426119();
      FUN_00428557();
      iVar3 = DAT_007a08e8;
      *(undefined4 *)(DAT_007a08e8 + 0x418) = 0;
      pcVar10 = "loadstart";
      *(undefined4 *)(iVar3 + 0x3ac) = 1;
      iVar3 = *(int *)(param_1 + 0xcc);
    }
    FUN_00551ae0(iVar3,1,pcVar10);
    FUN_0040c392();
    FUN_0040c392();
  }
  FUN_0056f0d0();
  return 1;
}

