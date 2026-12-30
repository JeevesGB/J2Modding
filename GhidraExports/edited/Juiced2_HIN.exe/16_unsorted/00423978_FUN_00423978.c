// FUN_00423978 at 00423978

undefined4 __thiscall FUN_00423978(void *this,int param_1)

{
  int *piVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  FUN_0044ec10();
  iVar3 = *(int *)(param_1 + 0x148);
  iVar2 = FUN_00426119();
  if (((*(byte *)(iVar2 + 0xdc) & 1) != 0) && (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) == 0))
  {
    FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"replayWindow",0x11,0x3f000000);
  }
  this_00 = DAT_007992a8;
  uVar5 = DAT_0078f290;
  piVar1 = (int *)((int)this + 0x2c);
  if (*piVar1 == -1) {
    if (iVar3 == 5) {
      iVar3 = *(int *)(DAT_007a08e8 + 0x3dc);
      *(undefined4 *)(iVar3 + 0xb0) = 0;
      *(undefined4 *)(iVar3 + 0xe0) = uVar5;
      *(undefined4 *)(iVar3 + 0xdc) = 0x3e4ccccd;
      FUN_004f52f6(this_00,0);
    }
    else if (iVar3 == 6) {
      if ((*(int *)((int)DAT_007992a8 + 0x1c) != 1) && (1 < *(int *)(DAT_007992a4 + 4))) {
        iVar3 = FUN_00426119();
        FUN_00426732(iVar3);
      }
    }
    else if ((iVar3 == 7) && ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7b) & 1) == 0)) {
      if ((*(int *)(DAT_007a08e8 + 0x428) == 0) &&
         (((*(int *)(DAT_007a08e8 + 0x418) != 0 && (*(int *)((int)DAT_007992a8 + 0x34) == 0)) &&
          (*(int *)((int)DAT_007992a8 + 0x10) == 0)))) {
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
      }
      else {
        FUN_0040c436(local_38);
        FUN_0040c436(local_28);
        FUN_0040c436(local_18);
        FUN_005513a0(4,local_18,local_28,local_38,piVar1,1);
        if (local_18[0] != 0) {
          FUN_0056e3b0(local_18[0]);
        }
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
        }
      }
      if (local_38[0] != 0) {
        FUN_0056e3b0(local_38[0]);
      }
    }
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_0040cd5e(0.0,1.0);
      FUN_00418ad5(*(int *)((int)this + 0xc));
      if (*(int *)((int)this + 0x14) == 0) {
        fVar4 = *(float *)((int)this + 0x10) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
        uVar5 = 0;
        *(float *)((int)this + 0x10) = fVar4;
        if (0.0 <= fVar4) {
          return 1;
        }
        *(undefined4 *)((int)this + 0x14) = 1;
      }
      else {
        fVar4 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x10);
        uVar5 = 0x3f800000;
        *(float *)((int)this + 0x10) = fVar4;
        if (fVar4 <= 1.0) {
          return 1;
        }
        *(undefined4 *)((int)this + 0x14) = 0;
      }
      *(undefined4 *)((int)this + 0x10) = uVar5;
    }
  }
  else {
    if (*piVar1 == 1) {
      FUN_00420b0a();
      FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"none",0x10,0x3f000000);
      FUN_0041c384();
      *(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) + 0x18) = 1;
      FUN_004fdc65();
    }
    *piVar1 = -1;
  }
  return 1;
}

