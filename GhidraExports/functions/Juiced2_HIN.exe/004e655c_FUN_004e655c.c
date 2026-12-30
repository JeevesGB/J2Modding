// FUN_004e655c at 004e655c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004e655c(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  void *extraout_ECX_06;
  void *pvVar5;
  void *this_00;
  uint uVar6;
  undefined1 auStack_5c [4];
  uint local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  int *local_44;
  int local_40;
  uint local_3c [12];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_5c;
  local_4c = param_1;
  FUN_0040c3c2(local_3c);
  local_54 = FUN_0056a1a0("CarMenu",0);
  local_50 = FUN_0056a1a0("DecalMenu",0);
  *(undefined4 *)((int)this + 0xc) = 1;
  iVar2 = DAT_007a08e8;
  iVar4 = *(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
  local_48 = *(int *)(iVar4 + 0xb4c);
  local_40 = *(int *)(iVar4 + 0x2540);
  *(undefined4 *)((int)this + 0x10) = 0;
  piVar1 = *(int **)(*(int *)(iVar2 + 0x88) + 0x3c);
  local_44 = piVar1;
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
    FUN_004610ae(piVar1);
  }
  bVar3 = FUN_0045802f((int)piVar1);
  if (CONCAT31(extraout_var,bVar3) != 0) {
    *(undefined4 *)((int)this + 0x10) = 1;
  }
  FUN_00554130(local_54);
  local_58 = 0;
  pvVar5 = extraout_ECX;
  do {
    FUN_00407ccd(pvVar5,*(int *)(&DAT_00772af0 + local_58 * 4));
    uVar6 = local_58;
    if (local_58 == 0) {
      FUN_00554510(local_54,(float)_DAT_00772af0,(char *)0x0);
      pvVar5 = extraout_ECX_00;
    }
    else {
      FUN_00554560(local_54,(float)*(int *)(&DAT_00772af0 + local_58 * 4),(char *)0x0);
      pvVar5 = extraout_ECX_01;
    }
    if (*(int *)(&DAT_00772af0 + uVar6 * 4) == local_48) {
      FUN_00555530(uVar6);
      pvVar5 = extraout_ECX_02;
      uVar6 = local_58;
    }
    iVar4 = local_50;
    local_58 = uVar6 + 1;
  } while ((int)local_58 < 0x18);
  *(uint *)(local_54 + 0x154) = *(uint *)(local_54 + 0x154) | 0x400;
  FUN_00554130(local_50);
  if (*(int *)((int)this + 0x10) != 0) {
    local_58 = 0;
    pvVar5 = extraout_ECX_03;
    do {
      piVar1 = (int *)(&DAT_00772b50 + local_58 * 4);
      FUN_00407ccd(pvVar5,*piVar1);
      if (local_58 == 0) {
        FUN_00554510(local_50,(float)_DAT_00772b50,(char *)0x0);
        pvVar5 = extraout_ECX_04;
      }
      else {
        FUN_00554560(local_50,(float)*piVar1,(char *)0x0);
        pvVar5 = extraout_ECX_05;
      }
      if (*piVar1 == local_40) {
        FUN_00555530(local_58);
        pvVar5 = extraout_ECX_06;
      }
      local_58 = local_58 + 1;
      iVar4 = local_50;
    } while ((int)local_58 < 0x16);
  }
  *(uint *)(iVar4 + 0x154) = *(uint *)(iVar4 + 0x154) & 0xfffffbff;
  FUN_0056a1a0("BookPrice",0);
  iVar4 = FUN_0046b455();
  FUN_00407ccd(this_00,iVar4);
  FUN_0040c480(local_3c);
  FUN_0040c4c2(local_3c);
  FUN_0040c4c2(local_3c);
  FUN_005649e0();
  if (local_44 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if (local_3c[0] != 0) {
    FUN_0056e3b0(local_3c[0]);
  }
  __security_check_cookie(local_c ^ (uint)auStack_5c);
  return;
}

