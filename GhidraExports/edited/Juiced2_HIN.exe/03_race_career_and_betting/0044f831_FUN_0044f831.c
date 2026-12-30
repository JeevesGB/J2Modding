// FUN_0044f831 at 0044f831

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0044f831(void *this,int param_1)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  iVar5 = DAT_007a08e8;
  iVar3 = *(int *)(param_1 + 0x148);
  piVar1 = (int *)((int)this + 0x18);
  *(float *)((int)this + 0x1c) =
       *(float *)((int)this + 0x1c) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  if (*piVar1 == 0) {
    if (*(int *)(iVar5 + 0x434) != 0) {
      *piVar1 = -1;
      return 1;
    }
  }
  else if (*(int *)(iVar5 + 0x434) != 0) {
    pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
    *pbVar2 = *pbVar2 & 0xfe;
    goto LAB_0044f89e;
  }
  pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
  *pbVar2 = *pbVar2 | 1;
LAB_0044f89e:
  FUN_0050b3bf((int)this + 0x20);
  (**(code **)(*(int *)((int)this + 0xc) + 0xc))();
  FUN_0044fecc();
  FUN_004501d9();
  FUN_0044fb22(this,param_1);
  iVar5 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
  if ((*(float *)(*(int *)(iVar5 + 0x274) + 0x18) == 0.0) &&
     (*(int *)(*(int *)(DAT_007992bc + 0x68) + 4) != 0)) {
    pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar2 = *pbVar2 & 0xfe;
  }
  else {
    pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar2 = *pbVar2 | 1;
  }
  if ((iVar3 == 5) && ((*(byte *)(*(int *)(param_1 + 0x164) + 0x78) & 1) == 0)) {
    _DAT_0077af78 = *(undefined4 *)(iVar5 + 0x274);
    DAT_007a0968 = 1;
    FUN_0054fe70(0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"hud_RealTimeBettingSlip");
  }
  iVar4 = DAT_007992b0;
  if ((*piVar1 == 1) && (*(int *)(DAT_007a08e8 + 0x434) != 0)) {
    *(undefined4 *)(DAT_007992b0 + 0x28) = 1;
    FUN_00401316(iVar4,2);
    *piVar1 = -1;
  }
  else {
    if ((iVar3 == 0xc) && ((*(byte *)(*(int *)(param_1 + 0x164) + 0x79) & 1) == 0)) {
      FUN_0040c436(aiStack_18);
      FUN_0040c436(aiStack_28);
      FUN_0040c436(aiStack_38);
      FUN_005513a0(4,aiStack_38,aiStack_28,aiStack_18,piVar1,1);
      if (aiStack_38[0] != 0) {
        FUN_0056e3b0(aiStack_38[0]);
      }
      if (aiStack_28[0] != 0) {
        FUN_0056e3b0(aiStack_28[0]);
      }
      if (aiStack_18[0] != 0) {
        FUN_0056e3b0(aiStack_18[0]);
      }
    }
    if (((*(float *)((int)this + 0x1c) <= 0.0 && *(float *)((int)this + 0x1c) != 0.0) &&
        (*(int *)(DAT_007a08e8 + 0x41c) == 6)) &&
       (iVar6 = FUN_004872a5(*(int *)(iVar5 + 0x270)), iVar4 = DAT_007992bc, 0 < iVar6)) {
      if (iVar3 == 8) {
        if (*(int *)(*(int *)(DAT_007992bc + 0x68) + 0x90) == 0) {
          return 1;
        }
        *(undefined4 *)((int)this + 0x1c) = 0x3f000000;
        FUN_0051ff31(*(int *)(iVar4 + 0x68),**(int **)(iVar5 + 0x274));
        if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
          return 1;
        }
        FUN_004c478e(**(int **)(iVar5 + 0x274));
      }
      iVar4 = DAT_007992bc;
      if ((iVar3 == 9) && (*(int *)(*(int *)(DAT_007992bc + 0x68) + 0xe4) != 0)) {
        *(undefined4 *)((int)this + 0x1c) = 0x3f000000;
        FUN_0051ff98(*(int *)(iVar4 + 0x68),**(int **)(iVar5 + 0x274));
        if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
          FUN_004c47e6(**(int **)(iVar5 + 0x274));
        }
      }
    }
  }
  return 1;
}

