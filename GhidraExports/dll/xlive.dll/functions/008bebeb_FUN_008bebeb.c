// FUN_008bebeb at 008bebeb

void __thiscall FUN_008bebeb(int param_1,int param_2)

{
  undefined4 uVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 local_814;
  undefined4 local_810;
  undefined4 local_80c;
  short local_808;
  undefined1 local_806 [2046];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((*(uint *)(param_1 + 0x25c) & 0x2000000) != 0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x230);
    goto LAB_008bee04;
  }
  local_808 = 0;
  uVar3 = 1;
  *(undefined4 *)(param_1 + 0x55c) = 1;
  memset(local_806,0,0x7fe);
  if (((param_2 == 0x1f) || (param_2 == 1)) || (param_2 == 0x1a)) {
    local_814 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x69);
    if (*(int *)(param_1 + 0x2a0) != *(int *)(param_1 + 0x554)) {
      uVar3 = 0x5b;
      goto LAB_008beda1;
    }
  }
  else if (((param_2 == 0x7b) || (param_2 == 0x40)) || (param_2 == 0x3c)) {
    local_814 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x5c);
  }
  else if (param_2 == 0x28) {
    local_814 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x46);
    local_810 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x72);
    local_80c = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),6);
    uVar3 = 3;
    uVar1 = FUN_008bd7a3(0x28);
    FUN_004d9674(&local_808,0x400,uVar1,*(undefined4 *)(param_1 + 0x230));
  }
  else {
    if ((param_2 == 0x41) || (param_2 == 0x2b)) {
      local_814 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x7d);
      uVar3 = 0x56;
    }
    else {
      if (*(int *)(param_1 + 0xa0) != 0) {
        local_814 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x46);
        local_810 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x72);
        local_80c = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),6);
        uVar3 = 3;
        goto LAB_008bedb5;
      }
      local_814 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x5c);
      uVar3 = 0x72;
    }
LAB_008beda1:
    local_810 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),uVar3);
    uVar3 = 2;
  }
LAB_008bedb5:
  *(int *)(param_1 + 0x254) = param_2;
  if (local_808 == 0) {
    psVar2 = (short *)FUN_008bd7a3(param_2);
  }
  else {
    psVar2 = &local_808;
  }
  uVar1 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x19);
  FUN_00501174(*(undefined4 *)(param_1 + 0x228),uVar1,psVar2,uVar3,&local_814,0,FUN_008be07e,1);
LAB_008bee04:
  FUN_0045228a();
  return;
}

