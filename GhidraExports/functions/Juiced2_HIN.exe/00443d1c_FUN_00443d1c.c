// FUN_00443d1c at 00443d1c

undefined4 __thiscall FUN_00443d1c(void *this,int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint local_40;
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  iVar1 = FUN_0056a1a0("menu",0);
  FUN_00554130(iVar1);
  *(undefined4 *)(param_1 + 0x140) = 0;
  pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  iVar3 = 6;
  do {
    *pbVar2 = *pbVar2 & 0xfe;
    pbVar2 = pbVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_40 = 0;
  if (*(int *)(iVar1 + 0x194) - *(int *)(iVar1 + 400) >> 2 != 0) {
    do {
      iVar3 = FUN_00553e50(iVar1);
      if (-1.0 < *(float *)(iVar3 + 0x10c)) {
        FUN_00555a00(local_40);
        local_40 = local_40 - 1;
      }
      if (*(float *)(iVar3 + 0x10c) == DAT_00772dec) {
        FUN_00555a00(local_40);
        local_40 = local_40 - 1;
      }
      if (*(float *)(iVar3 + 0x10c) == -4.0) {
        FUN_00555a00(local_40);
        local_40 = local_40 - 1;
      }
      local_40 = local_40 + 1;
    } while (local_40 < (uint)(*(int *)(iVar1 + 0x194) - *(int *)(iVar1 + 400) >> 2));
  }
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  FUN_0040c3eb(aiStack_18);
  FUN_0040c3eb(aiStack_28);
  FUN_0040c436(aiStack_38);
  FUN_005513a0(2,aiStack_38,aiStack_28,aiStack_18,(int)this + 0x10,0);
  if (aiStack_38[0] != 0) {
    FUN_0056e3b0(aiStack_38[0]);
  }
  if (aiStack_28[0] != 0) {
    FUN_0056e3b0(aiStack_28[0]);
  }
  if (aiStack_18[0] != 0) {
    FUN_0056e3b0(aiStack_18[0]);
  }
  *(undefined4 *)((int)this + 0x18) = 0;
  pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
  *pbVar2 = *pbVar2 | 1;
  pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
  *pbVar2 = *pbVar2 | 1;
  *(undefined4 *)((int)this + 0xc) = 0;
  return 1;
}

