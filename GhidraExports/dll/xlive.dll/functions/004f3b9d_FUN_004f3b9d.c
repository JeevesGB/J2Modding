// FUN_004f3b9d at 004f3b9d

void __thiscall FUN_004f3b9d(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_1c;
  int local_c;
  uint local_8;
  
  uVar1 = *(uint *)(param_4 + 0x14);
  uVar8 = *(int *)(param_4 + 0x10) + uVar1;
  iVar2 = *(int *)(param_4 + 0xc);
  uVar7 = *(int *)(param_4 + 8) + uVar1;
  local_1c = 0;
  uVar6 = *(int *)(param_1 + 0x60) - 1;
  uVar3 = uVar1;
  uVar4 = local_1c;
  if ((uVar8 & uVar6) != 0) {
    uVar8 = uVar8 + uVar6 & ~uVar6;
  }
  while( true ) {
    if (uVar8 <= uVar3) {
      return;
    }
    local_c = 0;
    uVar6 = 0x8000;
    if (uVar8 - uVar3 < 0x8000) {
      uVar6 = uVar8 - uVar3 & 0xffff;
    }
    local_8 = uVar6;
    iVar5 = FUN_004f3a52(uVar3,uVar6);
    if (iVar5 < 0) {
      return;
    }
    iVar5 = FUN_004f3adb(uVar6,&local_c);
    if (iVar5 < 0) {
      return;
    }
    if ((param_3 != 0) && (iVar5 = FUN_004f40be(local_c,uVar6), iVar5 < 0)) break;
    local_1c = uVar4;
    if (*(int *)(param_1 + 8) != 0) {
      local_1c = *(undefined4 *)((uVar6 - 4) + local_c);
      if (uVar7 < uVar6 + uVar3) {
        local_8 = local_8 + (uVar7 - uVar8);
      }
      if ((*(int *)(param_1 + 0x44) != 0) &&
         (iVar5 = FUN_004f0def((iVar2 - uVar1) + uVar3,local_8 & 0xffff,local_c,param_1 + 0x2c,uVar4
                              ), iVar5 < 0)) {
        return;
      }
      iVar5 = FUN_004f0fae((iVar2 - uVar1) + uVar3,local_c,local_8 & 0xffff,param_1 + 0x1e0,
                           param_1 + 0x174);
      if (iVar5 < 0) {
        return;
      }
    }
    uVar3 = uVar3 + 0x8000;
    uVar4 = local_1c;
  }
  return;
}

