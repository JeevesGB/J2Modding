// FUN_00449201 at 00449201

undefined4 __thiscall FUN_00449201(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar5 = *(int *)(param_1 + 0x148);
  if ((*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) != 0) && (iVar5 == 6)) {
    if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0xb00) == 0) {
      FUN_00420e20();
    }
    FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"replayWindow",0x11,0x3f000000);
  }
  piVar1 = (int *)((int)this + 0x48);
  if (*piVar1 != -1) {
    if (*piVar1 == 1) {
      FUN_004f98ac((char *)((int)this + 0x20));
      *(undefined4 *)((int)this + 0x40) = 1;
    }
    *piVar1 = -1;
  }
  piVar2 = (int *)((int)this + 0x4c);
  if (*piVar2 != -1) {
    if (*piVar2 == 1) {
      FUN_004f98ac((char *)((int)this + 0x20));
      *(undefined4 *)((int)this + 0x44) = 1;
    }
    *piVar2 = -1;
  }
  if ((*(int *)((int)this + 0x44) == 0) && (*(int *)((int)this + 0x40) == 0)) {
    if (*(int *)((int)this + 0x54) == 0) {
      pbVar4 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      *pbVar4 = *pbVar4 & 0xfe;
    }
    if (*(int *)((int)this + 0x58) == 0) {
      pbVar4 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
      *pbVar4 = *pbVar4 & 0xfe;
    }
    pbVar4 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar4 = *pbVar4 & 0xfe;
  }
  FUN_004496a1((int)this);
  if (iVar5 == 5) {
    iVar6 = *(int *)(param_1 + 0x164);
    if ((*(byte *)(iVar6 + 0x78) & 1) != 0) goto LAB_00449613;
    iVar3 = FUN_004f6235(DAT_007992a4,0);
    if ((*(int *)(iVar3 + 0xc) == 0) || (*(int *)((int)DAT_007992a8 + 0x34) == 0)) {
      FUN_004f98ac((char *)((int)this + 0x20));
      *(undefined4 *)((int)this + 0x40) = 1;
      goto LAB_00449424;
    }
    pbVar4 = (byte *)(iVar6 + 0x78);
    iVar5 = 6;
    do {
      *pbVar4 = *pbVar4 | 1;
      pbVar4 = pbVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    FUN_0040c436(local_18);
    FUN_0040c436(local_28);
    FUN_0040c436(local_38);
    FUN_005513a0(4,local_38,local_28,local_18,piVar1,1);
    if (local_38[0] != 0) {
      FUN_0056e3b0(local_38[0]);
    }
    local_38[0] = local_18[0];
    if (local_28[0] != 0) {
      FUN_0056e3b0(local_28[0]);
      local_38[0] = local_18[0];
    }
LAB_004493eb:
    if (local_38[0] != 0) {
      FUN_0056e3b0(local_38[0]);
    }
  }
  else {
LAB_00449424:
    if (iVar5 == 7) {
      if ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7b) & 1) != 0) goto LAB_00449613;
      pbVar4 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      iVar6 = 6;
      do {
        *pbVar4 = *pbVar4 | 1;
        pbVar4 = pbVar4 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if ((((*(int *)(DAT_007a08e8 + 0x428) == 0) && (*(int *)(DAT_007a08e8 + 0x418) != 0)) &&
          (*(int *)((int)DAT_007992a8 + 0x34) == 0)) && (*(int *)((int)DAT_007992a8 + 0x10) == 0)) {
        FUN_0040c436(local_38);
        FUN_0040c436(local_28);
        FUN_0040c436(local_18);
        FUN_005513a0(4,local_18,local_28,local_38,piVar2,1);
        if (local_18[0] != 0) {
          FUN_0056e3b0(local_18[0]);
        }
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
        }
        goto LAB_004493eb;
      }
      FUN_0040c436(local_38);
      FUN_0040c436(local_28);
      FUN_0040c436(local_18);
      FUN_005513a0(4,local_18,local_28,local_38,piVar2,1);
      if (local_18[0] != 0) {
        FUN_0056e3b0(local_18[0]);
      }
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
      if (local_38[0] == 0) goto LAB_00449613;
      FUN_0056e3b0(local_38[0]);
    }
    if ((iVar5 == 6) && ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7a) & 1) == 0)) {
      if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x34) != 0) {
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3dc) + 0x48))();
      }
      if (*(int *)(DAT_007a08e8 + 0x41c) != 0xb) {
        if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0xb00) == 0) {
          FUN_00420e20();
        }
        FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"replayWindow",0x11,0x3f000000);
        FUN_00426119();
        FUN_00426499();
      }
    }
  }
LAB_00449613:
  iVar5 = FUN_004f98d7((char *)((int)this + 0x20));
  if (iVar5 == 0) {
    if (*(int *)((int)this + 0x40) != 0) {
      FUN_004f7940();
      FUN_004f52f6(DAT_007992a8,0);
    }
    if (*(int *)((int)this + 0x44) != 0) {
      FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),0,1,0);
      FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"none",0x10,0x3f000000);
      FUN_0041c384();
    }
  }
  return 1;
}

