// FUN_0043f5c0 at 0043f5c0

void __thiscall FUN_0043f5c0(void *this,int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int extraout_EDX;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint local_bc;
  byte local_b5;
  int local_b4;
  undefined4 local_b0;
  int local_ac;
  uint local_a8;
  int local_a4;
  int local_a0 [4];
  ushort local_90 [66];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_bc;
  local_b4 = param_1;
  puVar5 = (undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 0x48);
  *(undefined4 **)((int)this + 0xcc) = puVar5;
  puVar7 = (undefined4 *)((int)this + 0xc);
  for (iVar4 = 0x30; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)((int)this + 0xd4) = 0;
  iVar4 = FUN_00408def();
  if (iVar4 != 0) {
    *(undefined4 *)((int)this + 0xd4) =
         **(undefined4 **)(*(int *)(*(int *)(extraout_EDX + 0x48) + 0x28) + 0x10);
  }
  iVar4 = FUN_0056a1a0("GEARS",0);
  if (iVar4 != 0) {
    FUN_00564870(iVar4,-1);
  }
  iVar4 = FUN_0056a1a0("VIBRATION",0);
  if (iVar4 != 0) {
    FUN_00564870(iVar4,-1);
  }
  iVar4 = *(int *)(DAT_007a08e8 + 0x18);
  piVar6 = (int *)(iVar4 + 8);
  iVar3 = 0;
  local_ac = 0;
  if (piVar6 != (int *)0x0) {
    iVar1 = *piVar6;
    local_bc = 0;
    if (*(int *)(iVar4 + 0xc) - iVar1 >> 2 != 0) {
      do {
        if (iVar3 != 0) break;
        iVar1 = __stricmp((char *)**(undefined4 **)(iVar1 + local_bc * 4),
                          (&PTR_s_TRIGGERS_A_00775240)
                          [*(int *)(*(int *)((int)this + 0xcc) + 0x44 +
                                   *(int *)((int)this + 0xd4) * 4)]);
        if (iVar1 == 0) {
          iVar3 = *(int *)(*piVar6 + local_bc * 4);
          local_ac = iVar3;
        }
        iVar1 = *piVar6;
        local_bc = local_bc + 1;
      } while (local_bc < (uint)(*(int *)(iVar4 + 0xc) - iVar1 >> 2));
    }
  }
  local_bc = 0;
  local_a8 = *(int *)(local_b4 + 0xf0) - *(int *)(local_b4 + 0xec) >> 2;
  iVar4 = local_b4;
  if (local_a8 != 0) {
    do {
      puVar2 = FUN_006b94b0(*(uint **)(*(int *)(*(int *)(iVar4 + 0xec) + local_bc * 4) + 0x4c),
                            "GAMEPAD_");
      if (puVar2 != (uint *)0x0) {
        FUN_00564870(*(int *)(*(int *)(iVar4 + 0xec) + local_bc * 4),-1);
        local_b0 = 0x80808080;
        FUN_0043346a(0x80808080);
        iVar4 = local_b4;
        iVar3 = local_ac;
      }
      local_bc = local_bc + 1;
    } while (local_bc < local_a8);
  }
  local_bc = 0;
  if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2 != 0) {
    do {
      local_a8 = local_bc * 4;
      iVar4 = FUN_0056a1a0(*(char **)(*(int *)(*(int *)(iVar3 + 8) + local_a8) + 0xc),0);
      local_a4 = iVar4;
      if (iVar4 != 0) {
        local_b5 = 0;
        iVar3 = __stricmp(*(char **)(*(int *)(*(int *)(iVar3 + 8) + local_a8) + 0xc),
                          "GAMEPAD_RIGHT_THUMB_Y");
        if (iVar3 == 0) {
          FUN_005700a0((short *)local_90,
                       *(short **)
                        ((uint)(*(uint *)(iVar4 + 0x1bc) < *(uint *)(iVar4 + 0x1c0)) * 0x10 +
                        iVar4 + 0x19c));
          iVar4 = FUN_00570230(local_90);
          if (iVar4 != 0) {
            local_b5 = 1;
          }
        }
        FUN_0043f2d8((uint)local_b5);
        FUN_005649e0();
        if (local_a0[0] != 0) {
          FUN_0056e3b0(local_a0[0]);
        }
        local_b0 = 0xffffffff;
        FUN_0043346a(0xffffffff);
        iVar3 = local_ac;
      }
      local_bc = local_bc + 1;
    } while (local_bc < (uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2));
  }
  *(undefined4 *)((int)this + 0xd8) =
       *(undefined4 *)(*(int *)((int)this + 0xcc) + 0x44 + *(int *)((int)this + 0xd4) * 4);
  iVar4 = FUN_0056a1a0("CAR_CURRENT",0);
  if (iVar4 != 0) {
    FUN_00444c37(local_a0);
    FUN_005649e0();
    if (local_a0[0] != 0) {
      FUN_0056e3b0(local_a0[0]);
    }
  }
  iVar4 = FUN_0056a1a0("CAR_TOTAL",0);
  if (iVar4 != 0) {
    FUN_00444c37(local_a0);
    FUN_005649e0();
    if (local_a0[0] != 0) {
      FUN_0056e3b0(local_a0[0]);
    }
  }
  iVar4 = FUN_0056a1a0("SPEED_TEXT",0);
  if (iVar4 != 0) {
    FUN_00564870(iVar4,-1);
  }
  iVar4 = FUN_0056a1a0("MENU",0);
  if (iVar4 != 0) {
    FUN_00555530(*(uint *)(*(int *)((int)this + 0xcc) + 0x44 + *(int *)((int)this + 0xd4) * 4));
  }
  *(undefined4 *)((int)this + 0xd0) = 0;
  __security_check_cookie(local_c ^ (uint)&local_bc);
  return;
}

