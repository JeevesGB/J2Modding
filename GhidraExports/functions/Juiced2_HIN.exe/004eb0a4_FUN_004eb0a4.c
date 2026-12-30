// FUN_004eb0a4 at 004eb0a4

void __thiscall FUN_004eb0a4(void *this,undefined4 param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar4;
  undefined3 extraout_var_01;
  int iVar5;
  int iVar6;
  void *this_00;
  int extraout_EDX;
  uint local_b0;
  uint local_ac;
  undefined4 local_a0;
  uint *local_9c;
  int local_98;
  int local_94;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_98 = 0;
  iVar5 = *(int *)((int)this + 0x104);
  iVar6 = *(int *)((int)this + 0x128);
  local_a0 = param_1;
  local_9c = (uint *)(iVar6 + 0x4c + iVar5 * 4);
  local_94 = FUN_00516b31(-1);
  if (*(int *)((int)this + 0xf8) <= *(int *)(local_94 + 4)) {
    if (*(int *)((int)this + 0x108) == 0) {
      bVar2 = FUN_0051a8c1(*(int *)(local_94 + 4),local_94,iVar5,*(int *)((int)this + 0x100));
      local_98 = CONCAT31(extraout_var_00,bVar2);
    }
    else {
      bVar2 = FUN_0051b1c8(*(int *)((int)this + 0xf8),local_94,iVar5);
      local_98 = CONCAT31(extraout_var,bVar2);
    }
    if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x28) != 0) {
      local_98 = 1;
    }
  }
  if (*(int *)((int)this + 0x10c) == 0) {
    uVar1 = *local_9c;
    iVar6 = *(int *)((int)this + 0xf8);
    iVar4 = local_94;
    if ((((int)(uVar1 << 0x19) >> 0x1b == iVar6) && ((uVar1 & 3) != 0)) &&
       ((int)uVar1 >> 7 == *(int *)((int)this + 0x100))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
  }
  else {
    iVar4 = FUN_0046b367(iVar6);
    iVar6 = *(int *)((int)this + 0xf8);
    bVar2 = iVar4 == iVar6;
    iVar4 = extraout_EDX;
  }
  local_94 = 0;
  if (iVar6 <= *(int *)(iVar4 + 4)) {
    iVar6 = *(int *)((int)this + 0x100) + -1;
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    if (((*(int *)((int)this + 0x10c) != 0) ||
        (bVar3 = FUN_0051a8c1(iVar6,iVar4,iVar5,iVar6), CONCAT31(extraout_var_01,bVar3) != 0)) ||
       ((*(int *)((int)this + 0x100) == 0 || (*(int *)((int)this + 0x108) != 0)))) {
      local_94 = 1;
    }
  }
  if (bVar2) {
    *(undefined4 *)((int)this + 0xf4) = 3;
  }
  else if (local_98 == 0) {
    *(uint *)((int)this + 0xf4) = -(uint)(local_94 != 0) & 2;
  }
  else {
    iVar5 = (int)(*local_9c << 0x19) >> 0x1b;
    if ((iVar5 < *(int *)((int)this + 0xf8)) ||
       (((int)*local_9c >> 7 <= *(int *)((int)this + 0x100) && (iVar5 <= *(int *)((int)this + 0xf8))
        ))) {
      *(undefined4 *)((int)this + 0xf4) = 1;
    }
    else {
      *(undefined4 *)((int)this + 0xf4) = 4;
    }
  }
  FUN_0040c3c2(&local_b0);
  FUN_0056a1a0("Cash",0);
  local_ac = local_b0;
  iVar5 = FUN_00516b31(-1);
  FUN_00407ccd(this_00,*(int *)(iVar5 + 0x14));
  FUN_0040c4c2(&local_b0);
  FUN_005649e0();
  if (local_b0 != 0) {
    FUN_0056e3b0(local_b0);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

