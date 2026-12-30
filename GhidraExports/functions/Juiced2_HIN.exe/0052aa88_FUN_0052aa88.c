// FUN_0052aa88 at 0052aa88

void __thiscall FUN_0052aa88(void *this,uint *param_1)

{
  undefined3 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined3 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  uint *puVar9;
  bool bVar10;
  uint local_54;
  uint local_50;
  uint local_44;
  uint local_40;
  void *local_3c;
  uint *local_38;
  undefined4 local_34;
  uint local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_3c = this;
  FUN_0040c3c2(&local_54);
  iVar4 = FUN_004c595d();
  if (iVar4 == 2) {
    local_30 = 0;
    do {
      FUN_00433834(1);
      local_30 = local_30 + 0x4c;
    } while (local_30 < 0x1db0);
    pbVar5 = (byte *)(*(int *)((int)this + 0x164) + 0x78);
    iVar4 = 6;
    do {
      *pbVar5 = *pbVar5 | 1;
      pbVar5 = pbVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    DAT_0078dfa4 = 1;
  }
  else {
    if (DAT_0078dfa4 != 0) {
      FUN_0052b05e(param_1);
      DAT_0078dfa4 = 0;
    }
    pbVar5 = (byte *)(*(int *)((int)this + 0x164) + 0x78);
    iVar4 = 6;
    do {
      *pbVar5 = *pbVar5 & 0xfe;
      pvVar2 = DAT_007a0a04;
      pbVar5 = pbVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = FUN_00516b31(-1);
    bVar10 = *(int *)(iVar4 + 0x960) == 0;
    if (bVar10) {
      FUN_00433834(0);
      FUN_00564870(*(int *)(*(int *)(param_1[0x1b] + 0x24) + 0x84),-1);
      FUN_00564ad0(*(int *)(*(int *)(param_1[0x1b] + 0x24) + 0xf8));
      FUN_00564ad0(*(int *)(*(int *)(param_1[0x1b] + 0x24) + 0x16c));
      FUN_00564ad0(*(int *)(*(int *)(param_1[0x1b] + 0x24) + 0x1e0));
      local_38 = (uint *)0x1;
      FUN_0047f22c(*(int *)(*(int *)(param_1[0x1b] + 0x24) + 0x254) + 0x5c);
      local_30 = 0xff00ff00;
      FUN_004457a3((void *)0x0,0xff00ff00);
      FUN_004457a3((void *)0x1,0xff00ff00);
      FUN_004457a3((void *)0x2,0xff00ff00);
      FUN_004457a3((void *)0x3,0xff00ff00);
      FUN_0052af07();
      FUN_005649e0();
      FUN_00564960();
      FUN_00570730(extraout_ECX,local_2c,"0 / %d");
      local_50 = local_54;
      FUN_0040c4c2(&local_54);
      FUN_005649e0();
    }
    iVar4 = FUN_00516b31(-1);
    if ((*(int *)(iVar4 + 0x960) == 0) || (iVar4 = FUN_004c67db(), iVar4 != 0)) {
      local_38 = (uint *)param_1[0xf];
      FUN_004c67db();
      FUN_00570730(extraout_ECX_00,local_2c,"%d / %d");
    }
    else {
      local_2c[0] = '\0';
    }
    FUN_0056a1a0("Event_Index",0);
    FUN_00564960();
    local_44 = 0;
    local_30 = (uint)bVar10 * 0x4c;
    puVar9 = param_1 + 0x23;
    do {
      local_38 = puVar9;
      uVar6 = FUN_004c67db();
      if (local_44 < uVar6) {
        iVar4 = FUN_004c6872();
        uVar7 = FUN_004c68d7();
        FUN_004c68d7();
        piVar8 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
        local_3c = (void *)(extraout_EDX * 0x108 + *piVar8);
        local_40 = *(int *)(iVar4 + 0x138);
        FUN_00433834(0);
        FUN_0040c480(&local_54);
        FUN_005649e0();
        FUN_0052af07();
        FUN_005649e0();
        uVar6 = local_30;
        FUN_00564960();
        FUN_00570730(*(undefined4 *)(iVar4 + 0x6c),local_2c,"%d / %d");
        local_50 = local_54;
        FUN_0040c4c2(&local_54);
        FUN_005649e0();
        local_40 = (uint)(local_40 == 0);
        FUN_0047f22c(*(int *)(*(int *)(param_1[0x1b] + 0x24 + uVar6) + 0x254) + 0x5c);
        pvVar3 = local_3c;
        bVar10 = FUN_0052af84(uVar7);
        if (pvVar2 == pvVar3) {
          uVar1 = 0xff00;
        }
        else if (CONCAT31(extraout_var,bVar10) == 0) {
          uVar1 = 0xff0000;
        }
        else {
          uVar1 = 0xffffff;
        }
        local_34 = CONCAT13(0xff,uVar1);
        FUN_004457a3((void *)0x0,local_34);
        FUN_004457a3((void *)0x1,local_34);
        FUN_004457a3((void *)0x2,local_34);
        FUN_004457a3((void *)0x3,local_34);
        puVar9 = local_38;
      }
      else {
        FUN_00433834(1);
      }
      local_44 = local_44 + 1;
      local_30 = local_30 + 0x4c;
      puVar9 = puVar9 + 1;
      local_38 = puVar9;
    } while (local_44 < 99);
  }
  if (local_54 != 0) {
    FUN_0056e3b0(local_54);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

