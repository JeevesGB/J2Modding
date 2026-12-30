// FUN_009954c7 at 009954c7

void FUN_009954c7(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_14c [8];
  int local_144;
  undefined1 *local_140;
  uint local_138;
  int local_134;
  int local_130;
  char local_129;
  undefined1 local_d0 [200];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_130 = FUN_0098c1db(param_1[1]);
  uVar2 = param_1[5];
  local_129 = '\0';
  FUN_0099846a();
  FUN_004d3ac5(&local_138,4);
  if (local_130 == 0) goto LAB_009956aa;
  if (param_1[6] == 0) {
    if (((param_1[2] == 0) && (param_1[3] == 0)) && (param_1[4] == 0)) {
      local_129 = '\x01';
    }
    if (local_129 == '\0') {
      uVar6 = 0;
      if (param_1[2] != -0x1f7ac) {
        uVar2 = param_1[4];
        uVar1 = param_1[3];
        local_134 = CONCAT31(local_134._1_3_,1);
        iVar4 = FUN_009870f1(param_1[2]);
        uVar3 = 1;
        goto LAB_00995606;
      }
      local_134 = (uint)local_134._1_3_ << 8;
      FUN_009983d6(0,0xfffe0854,local_138 >> 0x10 | 0x10000,local_138 & 0xffff | 0x10000,0);
      if ((*(byte *)(param_1 + 5) & 0x40) == 0) {
        local_129 = '\x01';
      }
    }
    else {
      local_134 = CONCAT31(local_134._1_3_,(uVar2 & 0xf) == 1);
    }
  }
  else {
    iVar4 = param_1[2];
    local_134 = (uint)local_134._1_3_ << 8;
    uVar2 = local_138 & 0xffff;
    if (iVar4 == -0x1f7ac) {
      uVar2 = uVar2 | 0x10000;
    }
    uVar1 = local_138 >> 0x10;
    if (iVar4 == -0x1f7ac) {
      uVar1 = uVar1 | 0x10000;
    }
    uVar6 = 0;
    uVar3 = 0;
LAB_00995606:
    FUN_009983d6(uVar3,iVar4,uVar1,uVar2,uVar6);
  }
  local_144 = FUN_009984d2(local_134,local_d0,100);
  local_144 = local_144 * 2;
  iVar4 = param_1[6];
  local_140 = local_d0;
  if ((iVar4 == 0) && (local_129 == '\0')) {
    if (param_1[2] == -0x1f7ac) {
      uVar3 = 0;
      uVar6 = 0;
      uVar5 = 0;
      iVar4 = 0;
      goto LAB_0099568e;
    }
    FUN_0099505e(local_130,param_1[5],local_14c,*param_1);
  }
  else {
    uVar3 = param_1[9];
    uVar6 = param_1[8];
    uVar5 = param_1[7];
LAB_0099568e:
    FUN_009943c8(local_130,param_1[5],local_14c,iVar4,uVar5,uVar6,uVar3,0);
  }
  FUN_0098e5a1();
LAB_009956aa:
  FUN_0045228a();
  return;
}

