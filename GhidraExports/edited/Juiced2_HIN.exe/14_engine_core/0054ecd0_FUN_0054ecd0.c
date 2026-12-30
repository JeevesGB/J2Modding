// FUN_0054ecd0 at 0054ecd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0054ecd0(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  LARGE_INTEGER local_18;
  LARGE_INTEGER LStack_10;
  
  uVar2 = 0;
  if (DAT_0076bb58 != 0) {
    if (DAT_007a0b14 == 0) {
      QueryPerformanceCounter(&local_18);
      bVar3 = _DAT_007ad730 < local_18.s.LowPart;
      _DAT_007ad730 = _DAT_007ad730 - local_18._0_4_;
      _DAT_007ad734 = (_DAT_007ad734 - local_18._4_4_) - (uint)bVar3;
      _DAT_007ad754 = _DAT_007ad754 + 1;
      local_18.s.LowPart = 1;
      iVar1 = *(int *)((int)this + -0x1f0);
      if (iVar1 != 0) {
        if (((*(int **)(iVar1 + 8) != (int *)0x0) && (*(int *)(iVar1 + 0xbc) != 0)) &&
           (*(int *)(iVar1 + 0xc0) == 0)) {
          FUN_00567eb0(*(int **)(iVar1 + 8),param_1);
        }
        iVar1 = FUN_00543150(*(int *)(*(int *)((int)this + -0x1f0) + 8));
        if (iVar1 == 0) {
          local_18.s.LowPart = 0;
        }
      }
      if (*(int *)((int)this + -0x22c) - *(int *)((int)this + -0x230) >> 2 != 0) {
        do {
          iVar1 = *(int *)(*(int *)((int)this + -0x230) + uVar2 * 4);
          if ((iVar1 != 0) && (*(int *)(iVar1 + 200) != 0)) {
            FUN_0056aad0(param_1);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)((int)this + -0x22c) - *(int *)((int)this + -0x230) >> 2));
      }
      uVar2 = 0;
      if (*(int *)((int)this + -0x24c) - *(int *)((int)this + -0x250) >> 2 != 0) {
        do {
          FUN_0056aad0(param_1);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)((int)this + -0x24c) - *(int *)((int)this + -0x250) >> 2));
      }
      if (local_18.s.LowPart != 0) {
        if (*(int **)((int)this + -0xc0) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + -0xc0) + 8))(param_1);
        }
        uVar2 = 0;
        if (*(int *)((int)this + -0x26c) - *(int *)((int)this + -0x270) >> 2 != 0) {
          do {
            if (*(int *)(*(int *)((int)this + -0x270) + uVar2 * 4) != 0) {
              FUN_0056aad0(param_1);
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < (uint)(*(int *)((int)this + -0x26c) - *(int *)((int)this + -0x270) >> 2))
          ;
        }
        if (((*(int *)((int)this + -0x26c) - *(int *)((int)this + -0x270) & 0xfffffffcU) != 0) &&
           (iVar1 = *(int *)(*(int *)((int)this + -0x26c) + -4), *(int *)(iVar1 + 0x160) != 0)) {
          (**(code **)(**(int **)(iVar1 + 0x160) + 0xc))(iVar1);
        }
      }
      uVar2 = 0;
      if (*(int *)((int)this + -0x22c) - *(int *)((int)this + -0x230) >> 2 != 0) {
        do {
          iVar1 = *(int *)(*(int *)((int)this + -0x230) + uVar2 * 4);
          if ((iVar1 != 0) && (*(int *)(iVar1 + 200) == 0)) {
            FUN_0056aad0(param_1);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)((int)this + -0x22c) - *(int *)((int)this + -0x230) >> 2));
      }
      iVar1 = *(int *)((int)this + -0x1f0);
      if (iVar1 != 0) {
        if (((*(int **)(iVar1 + 8) != (int *)0x0) && (*(int *)(iVar1 + 0xbc) != 0)) &&
           (*(int *)(iVar1 + 0xc0) == 0)) {
          FUN_00568ca0(*(int **)(iVar1 + 8),param_1);
        }
        FUN_0054ae20(param_1);
      }
      if (*(int *)((int)this + -0x1d8) != 0) {
        FUN_0056aad0(param_1);
      }
      if (0.0 < *(float *)((int)this + -0x11c)) {
        local_18.s.LowPart = (int)(*(float *)((int)this + -0x11c) * 255.0) << 0x18;
        LStack_10.s.LowPart = 0;
        LStack_10.s.HighPart = 0;
        FUN_005ebb90((undefined4 *)&LStack_10,local_18.s.LowPart,local_18.s.LowPart,
                     local_18.s.LowPart,local_18.s.LowPart);
        fVar4 = *(float *)((int)this + -0x11c) - *(float *)((int)this + -0x124);
        *(float *)((int)this + -0x11c) = fVar4;
        if (0.0 <= fVar4) {
          if (1.0 < fVar4) {
            fVar4 = 1.0;
          }
        }
        else {
          fVar4 = 0.0;
        }
        *(float *)((int)this + -0x11c) = fVar4;
      }
      if (0.0 < *(float *)((int)this + -0x118)) {
        local_18.s.LowPart._3_1_ = (char)(int)(*(float *)((int)this + -0x118) * 255.0);
        local_18.s.LowPart._0_3_ = 0xffffff;
        LStack_10.s.LowPart = 0;
        LStack_10.s.HighPart = 0;
        FUN_005ebb90((undefined4 *)&LStack_10,local_18.s.LowPart,local_18.s.LowPart,
                     local_18.s.LowPart,local_18.s.LowPart);
        fVar5 = *(float *)((int)this + -0x118) - *(float *)((int)this + -0x124) * 2.0;
        *(float *)((int)this + -0x118) = fVar5;
        fVar4 = 0.0;
        if ((fVar5 < 0.0) || (fVar4 = 1.0, 1.0 < fVar5)) {
          fVar5 = fVar4;
        }
        *(float *)((int)this + -0x118) = fVar5;
      }
      if (*(int *)((int)this + -0x1e0) != 0) {
        FUN_0056aad0(param_1);
      }
      if (*(int *)((int)this + -0x1e8) != 0) {
        FUN_0056aad0(param_1);
      }
      QueryPerformanceCounter(&LStack_10);
      bVar3 = CARRY4(_DAT_007ad730,LStack_10.s.LowPart);
      _DAT_007ad730 = _DAT_007ad730 + LStack_10.s.LowPart;
      _DAT_007ad734 = _DAT_007ad734 + LStack_10.s.HighPart + (uint)bVar3;
      _DAT_007ad754 = _DAT_007ad754 + -1;
    }
    return;
  }
  DAT_0076bb58 = 1;
  return;
}

