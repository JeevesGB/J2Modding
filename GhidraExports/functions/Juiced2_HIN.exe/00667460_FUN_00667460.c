// FUN_00667460 at 00667460

/* WARNING: Removing unreachable block (ram,0x006675b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00667460(void *param_1,float param_2)

{
  uint *puVar1;
  code *pcVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  LONG LVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined2 in_FPUControlWord;
  int *local_40;
  int *local_3c;
  int *piStack_38;
  int *local_34;
  LARGE_INTEGER local_30;
  LARGE_INTEGER LStack_28;
  LARGE_INTEGER LStack_20;
  LARGE_INTEGER LStack_18;
  LARGE_INTEGER local_10;
  
  QueryPerformanceCounter(&local_30);
  bVar10 = _DAT_007ad550 < local_30.s.LowPart;
  _DAT_007ad550 = _DAT_007ad550 - local_30._0_4_;
  _DAT_007ad554 = (_DAT_007ad554 - local_30._4_4_) - (uint)bVar10;
  _DAT_007ad574 = _DAT_007ad574 + 1;
  piVar8 = *(int **)((int)param_1 + 0x98);
  if (piVar8 != *(int **)((int)param_1 + 0x9c)) {
    do {
      *(int *)(*piVar8 + 0x18) = *(int *)(*piVar8 + 0x18) + 1;
      iVar5 = *piVar8;
      if (8 < *(uint *)(iVar5 + 0x18)) {
        *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar5 + 0x14);
        FUN_006669e0(*(undefined4 *)(iVar5 + 0x14),(int)param_1);
        FUN_00666f00((int)param_1,piVar8);
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)((int)param_1 + 0x9c));
  }
  *(int *)((int)param_1 + 0xb8) = *(int *)((int)param_1 + 0xb8) + 1;
  if (9 < *(uint *)((int)param_1 + 0xb8)) {
    *(undefined4 *)((int)param_1 + 0xb8) = 0;
  }
  local_3c = *(int **)((int)param_1 + 0x98);
  if (local_3c != *(int **)((int)param_1 + 0x9c)) {
    do {
      iVar5 = *(int *)((int)param_1 + 0xb0);
      if (*(int *)((int)param_1 + 0xac) == *(int *)((int)param_1 + 0xa8) + iVar5 * 4) {
        uVar4 = ((uint)(iVar5 * 3) >> 1) + 1;
        if (iVar5 == 0) {
          uVar4 = 1;
        }
        FUN_0066eea0(uVar4);
      }
      piVar8 = *(int **)((int)param_1 + 0xac);
      *(int **)((int)param_1 + 0xac) = piVar8 + 1;
      if (piVar8 != (int *)0x0) {
        iVar5 = *local_3c;
        *piVar8 = iVar5;
        if (iVar5 != 0) {
          InterlockedExchangeAdd((LONG *)(iVar5 + 4),0x4000);
        }
      }
      local_3c = local_3c + 1;
    } while (local_3c != *(int **)((int)param_1 + 0x9c));
  }
  if (0.2 < param_2) {
    param_2 = 0.2;
  }
  local_30.s.LowPart = 1;
  if (param_2 <= 0.1) {
    if (0.05 < param_2) {
      local_30.s.LowPart = 2;
    }
  }
  else {
    local_30.s.LowPart = 3;
  }
  if (0.2 < param_2) {
    local_40 = (int *)CONCAT22(local_40._2_2_,in_FPUControlWord);
    local_10 = (LARGE_INTEGER)(longlong)ROUND(param_2 / (0.2 / (float)local_30.s.LowPart));
    local_30.s.LowPart = local_10.s.LowPart + 1;
  }
  fVar3 = (float)(int)local_30.s.LowPart;
  if ((int)local_30.s.LowPart < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_3c = (int *)(param_2 / fVar3);
  for (; local_30.s.LowPart != 0; local_30.s.LowPart = local_30.s.LowPart - 1) {
    puVar9 = *(undefined4 **)((int)param_1 + 0xa8);
    if (puVar9 != *(undefined4 **)((int)param_1 + 0xac)) {
      do {
        (**(code **)(*(int *)*puVar9 + 0x20))(local_3c);
        puVar9 = puVar9 + 1;
      } while (puVar9 != *(undefined4 **)((int)param_1 + 0xac));
    }
    piVar8 = *(int **)((int)param_1 + 0xa8);
    local_34 = piVar8;
    if (piVar8 != *(int **)((int)param_1 + 0xac)) {
      do {
        piStack_38 = (int *)*piVar8;
        local_34 = piVar8;
        if ((piStack_38 == (int *)0x0) ||
           (iVar5 = FUN_0056f040((int)piStack_38), local_40 = piStack_38, iVar5 == 0)) {
          local_40 = (int *)0x0;
        }
        QueryPerformanceCounter(&LStack_28);
        bVar10 = _DAT_007ad580 < LStack_28.s.LowPart;
        _DAT_007ad580 = _DAT_007ad580 - LStack_28._0_4_;
        _DAT_007ad584 = (_DAT_007ad584 - LStack_28._4_4_) - (uint)bVar10;
        _DAT_007ad5a4 = _DAT_007ad5a4 + 1;
        FUN_006631a0(param_1,(int *)&local_40,(float)local_3c);
        QueryPerformanceCounter(&LStack_20);
        bVar10 = CARRY4(_DAT_007ad580,LStack_20.s.LowPart);
        _DAT_007ad580 = _DAT_007ad580 + LStack_20.s.LowPart;
        _DAT_007ad584 = _DAT_007ad584 + LStack_20.s.HighPart + (uint)bVar10;
        _DAT_007ad5a4 = _DAT_007ad5a4 + -1;
        QueryPerformanceCounter(&LStack_18);
        bVar10 = _DAT_007ad5b0 < LStack_18.s.LowPart;
        _DAT_007ad5b0 = _DAT_007ad5b0 - LStack_18._0_4_;
        _DAT_007ad5b4 = (_DAT_007ad5b4 - LStack_18._4_4_) - (uint)bVar10;
        _DAT_007ad5d4 = _DAT_007ad5d4 + 1;
        (**(code **)(*(int *)*piVar8 + 0x24))(local_3c,&local_40);
        QueryPerformanceCounter(&local_10);
        bVar10 = CARRY4(_DAT_007ad5b0,local_10.s.LowPart);
        _DAT_007ad5b0 = _DAT_007ad5b0 + local_10.s.LowPart;
        _DAT_007ad5b4 = _DAT_007ad5b4 + local_10.s.HighPart + (uint)bVar10;
        _DAT_007ad5d4 = _DAT_007ad5d4 + -1;
        if (local_40 != (int *)0x0) {
          puVar1 = (uint *)(local_40 + 1);
          piStack_38 = local_40;
          uVar4 = InterlockedDecrement((LONG *)puVar1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piStack_38 + 0xc))();
            }
            LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
            if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
              uVar4 = *puVar1;
              pcVar2 = *(code **)(*piStack_38 + 8);
              *puVar1 = 0xd0d0d0d0;
              (*pcVar2)(~(uVar4 >> 0x1f) & 1);
            }
          }
          local_40 = (int *)0x0;
          piVar8 = local_34;
        }
        piVar8 = piVar8 + 1;
        local_34 = piVar8;
      } while (piVar8 != *(int **)((int)param_1 + 0xac));
    }
    puVar9 = *(undefined4 **)((int)param_1 + 0xa8);
    if (puVar9 != *(undefined4 **)((int)param_1 + 0xac)) {
      do {
        (**(code **)(*(int *)*puVar9 + 0x28))(local_3c);
        puVar9 = puVar9 + 1;
      } while (puVar9 != *(undefined4 **)((int)param_1 + 0xac));
    }
  }
  uVar7 = (int)param_1 + 0xa8;
  local_34 = (int *)0x0;
  local_30._0_4_ = uVar7;
  if (*(int *)((int)param_1 + 0xac) - *(int *)((int)param_1 + 0xa8) >> 2 != 0) {
    do {
      piVar8 = *(int **)(*(int *)uVar7 + (int)local_34 * 4);
      if (piVar8 != (int *)0x0) {
        puVar1 = (uint *)(piVar8 + 1);
        *(undefined4 *)(*(int *)uVar7 + (int)local_34 * 4) = 0;
        LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        uVar7 = local_30._0_4_;
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *puVar1;
          pcVar2 = *(code **)(*piVar8 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar4 >> 0x1f) & 1);
          uVar7 = local_30._0_4_;
        }
      }
      local_34 = (int *)((int)local_34 + 1);
    } while (local_34 < (uint)(*(int *)(uVar7 + 4) - *(int *)uVar7 >> 2));
  }
  FUN_0066d7f0((int *)uVar7);
  QueryPerformanceCounter(&local_10);
  bVar10 = CARRY4(_DAT_007ad550,local_10.s.LowPart);
  _DAT_007ad550 = _DAT_007ad550 + local_10.s.LowPart;
  _DAT_007ad554 = _DAT_007ad554 + local_10.s.HighPart + (uint)bVar10;
  _DAT_007ad574 = _DAT_007ad574 + -1;
  return;
}

