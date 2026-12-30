// FUN_00999acc at 00999acc

void FUN_00999acc(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int local_18c;
  int local_164;
  undefined1 local_140 [8];
  uint local_138;
  uint local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 local_128 [8];
  uint local_120;
  uint local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  uint local_104;
  undefined4 local_100;
  uint local_fc;
  uint local_f8;
  int local_f4;
  undefined2 local_f0;
  int local_ee;
  int local_ea;
  undefined4 *local_e4;
  undefined2 local_e0 [2];
  int local_dc;
  int local_d8;
  int local_d4;
  undefined4 *local_d0;
  undefined4 *local_cc;
  char local_c6;
  char local_c5;
  uint local_c4;
  undefined4 local_c0;
  uint local_bc;
  undefined4 local_b8 [2];
  undefined2 local_b0;
  undefined4 local_a8;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_10;
  undefined1 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_e4 = param_2;
  local_dc = *(int *)(param_1 + 8);
  local_d8 = *(int *)(param_1 + 0xc);
  local_f4 = param_1;
  iVar5 = 0;
  local_c0 = 0;
  FUN_009969f1(4,0,1);
  FUN_009969f1(4,0,1);
  local_cc = (undefined4 *)*local_e4;
  local_c = 0;
  local_c4 = 0;
  local_d4 = 0;
  local_e0[0] = 0;
  local_d0 = (undefined4 *)0x0;
  local_c5 = '\0';
  local_c6 = '\x01';
  if ((((local_dc == 0) && (local_d8 == 0)) ||
      (iVar5 = FUN_0098d52d(0xfffe07d1,&local_c0,0), iVar5 < 0)) ||
     (iVar5 = FUN_0099e61d(4,0,2,local_140), iVar5 < 0)) goto LAB_0099a0a3;
  local_fc = local_138;
  local_f8 = local_134;
  local_118 = local_130;
  local_114 = local_12c;
  iVar5 = FUN_00996a36(local_c0,0);
  if ((iVar5 != -0x7ff8ffa9) && (iVar5 < 0)) goto LAB_0099a0a3;
  local_d0 = (undefined4 *)FUN_00543191(0xa90);
  local_d4 = FUN_00543191(0x4c0);
  if ((local_d0 == (undefined4 *)0x0) || (local_d4 == 0)) {
LAB_0099a09e:
    iVar5 = -0x7ff8fff2;
  }
  else {
    local_f0 = 4;
    local_bc = local_164 - 1;
    if (-1 < (int)local_bc) {
      do {
        if ((int)local_bc < 0) goto LAB_00999d70;
        while( true ) {
          piVar2 = (int *)FUN_009969d3(local_bc);
          local_104 = piVar2[3];
          uVar1 = piVar2[2];
          if ((local_134 <= local_104) && ((local_104 != local_134 || (local_138 < uVar1)))) {
            local_ee = *piVar2;
            local_ea = piVar2[1];
            puVar6 = (undefined4 *)((local_c4 & 0xffff) * 0x26 + local_d4);
            local_10 = 0xa8;
            iVar5 = FUN_0099dede(&local_f0,local_b8,&local_10);
            if (iVar5 < 0) {
              local_c6 = '\0';
            }
            else {
              *puVar6 = local_b8[0];
              *(undefined4 *)((int)puVar6 + 0x12) = local_a8;
              *(undefined2 *)((int)puVar6 + 0x16) = local_b0;
              *(uint *)((int)puVar6 + 0x1e) = uVar1;
              *(undefined4 *)((int)puVar6 + 10) = local_98;
              *(undefined4 *)((int)puVar6 + 0xe) = local_94;
              local_c4 = local_c4 + 1;
              *(undefined2 *)(puVar6 + 1) = 0;
              *(undefined2 **)((int)puVar6 + 6) = local_e0;
              local_f8 = local_104;
              local_fc = uVar1;
            }
          }
          local_bc = local_bc - 1;
          if ((ushort)local_c4 < 0x20) break;
LAB_00999d70:
          FUN_0098c5e5(&local_c0,0);
          local_100 = FUN_005453ee(1);
          uVar3 = FUN_0097f219(local_dc,local_d8,0,0,local_118,local_114,local_c4,local_d4,0xa90,
                               local_d0,0);
          iVar5 = FUN_00992ab2(0,uVar3);
          FUN_005453ee(local_100);
          if ((iVar5 < 0) ||
             (iVar5 = FUN_0098d52d(0xfffe07d1,&local_c0,0), puVar6 = local_d0, iVar5 < 0))
          goto LAB_0099a0a3;
          if (*(short *)((int)local_d0 + 10) != 0) {
            if (*(short *)((int)local_d0 + 10) == 0x20) {
              local_c5 = '\x01';
            }
            else {
              local_c4 = 0;
              do {
                FUN_00999ab0(local_c0,*(undefined4 *)((local_c4 & 0xffff) * 0x26 + puVar6[3]),0xb,0)
                ;
                local_c4 = local_c4 + 1;
              } while ((ushort)local_c4 < *(ushort *)((int)puVar6 + 10));
            }
          }
          FUN_0099e61d(4,0,2,local_128);
          local_120 = local_fc;
          local_11c = local_f8;
          local_118 = *puVar6;
          local_114 = puVar6[1];
          FUN_0099e654(4,0,2,local_128);
          local_c4 = 0;
          if (0x7fffffff < local_bc) goto LAB_00999ec0;
        }
      } while( true );
    }
LAB_00999ec0:
    if (local_cc == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)FUN_00543191(0x10);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
      }
      *local_e4 = puVar6;
      if (puVar6 == (undefined4 *)0x0) goto LAB_0099a09e;
      local_cc = puVar6;
      iVar5 = FUN_0099f1e0(local_dc,local_d8,local_dc,local_d8);
      if (iVar5 < 0) goto LAB_0099a0a3;
    }
    if ((local_c6 != '\0') && (local_bc = 0, 0 < local_164)) {
      do {
        piVar2 = (int *)FUN_009969d3(local_bc);
        iVar5 = *piVar2;
        iVar4 = FUN_0099f0eb(iVar5);
        if ((iVar4 == 0) && ((iVar4 = FUN_009870f1(0), iVar5 != iVar4 && (iVar5 != -0x1f82f)))) {
          local_f0 = 4;
          local_ea = 0;
          local_ee = iVar5;
          FUN_0099e106(&local_f0);
          FUN_0098e003(iVar5);
        }
        local_bc = local_bc + 1;
      } while ((int)local_bc < local_164);
    }
    uVar3 = FUN_0099f0d0();
    iVar5 = FUN_00996a36(0,uVar3);
    local_bc = 0;
    iVar4 = FUN_0099f0d0();
    if (0 < iVar4) {
      local_108 = 0;
      local_104 = 0;
      do {
        puVar6 = (undefined4 *)FUN_0099f17a(local_bc);
        local_110 = *puVar6;
        local_10c = 0;
        FUN_0099663f(&local_110);
        local_bc = local_bc + 1;
        iVar4 = FUN_0099f0d0();
      } while ((int)local_bc < iVar4);
    }
    FUN_00996a1b(local_c0);
    if ((local_c5 != '\0') && (local_bc = 0, 0 < local_18c)) {
      do {
        uVar7 = 0;
        uVar3 = 0xb;
        puVar6 = (undefined4 *)FUN_009969d3(local_bc);
        FUN_00999ab0(local_c0,*puVar6,uVar3,uVar7);
        local_bc = local_bc + 1;
      } while ((int)local_bc < local_18c);
    }
  }
LAB_0099a0a3:
  FUN_0098c5e5(&local_c0,0);
  FUN_005431b5(local_d4);
  FUN_005431b5(local_d0);
  if (iVar5 < 0) {
    if (local_cc != (undefined4 *)0x0) {
      FUN_0098c878(1);
    }
    *local_e4 = 0;
  }
  FUN_0099cff5();
  FUN_0099cff5();
  FUN_0045228a();
  return;
}

