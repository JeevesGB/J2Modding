// FUN_0052dc60 at 0052dc60

void FUN_0052dc60(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 local_54;
  byte local_50 [16];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = 0x4849a3cc0cf95c8f;
  local_18 = 0xdf2218cc2e83b6b0;
  local_40 = 0x436bf1acc4d79f1e;
  local_c = 0;
  local_10 = 0xffffd8f0;
  local_8 = 0;
  local_38 = 0x695404e738a71da8;
  if (DAT_007a0ac4 == (int *)0x0) {
LAB_0052dce4:
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    local_50[8] = 0;
    local_50[9] = 0;
    local_50[10] = 0;
    local_50[0xb] = 0;
    local_50[0xc] = 0;
    local_50[0xd] = 0;
    local_50[0xe] = 0;
    local_50[0xf] = 0;
    local_40 = 0x436bf1acc4d79f1e;
    local_38 = 0x695404e738a71da8;
    if (DAT_007a0ac8 != 0) {
      (**(code **)(*DAT_007a0ac4 + 0xc))(DAT_007a0ac4,&local_40,0x10002,0,0,local_50,0x10,&local_54)
      ;
    }
    uVar2 = 0x10;
    pbVar4 = (byte *)&DAT_006e1e30;
    pbVar5 = local_50;
    do {
      if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_0052dd70;
      uVar2 = uVar2 - 4;
      pbVar4 = pbVar4 + 4;
      pbVar5 = pbVar5 + 4;
    } while (3 < uVar2);
    if (uVar2 == 0) {
LAB_0052ddcd:
      iVar3 = 0;
    }
    else {
LAB_0052dd70:
      iVar1 = (uint)*pbVar5 - (uint)*pbVar4;
      if (iVar1 == 0) {
        if (uVar2 == 1) goto LAB_0052ddcd;
        iVar1 = (uint)pbVar5[1] - (uint)pbVar4[1];
        if (iVar1 == 0) {
          if (uVar2 == 2) goto LAB_0052ddcd;
          iVar1 = (uint)pbVar5[2] - (uint)pbVar4[2];
          if (iVar1 == 0) {
            if ((uVar2 == 3) || (iVar1 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar1 == 0))
            goto LAB_0052ddcd;
          }
        }
      }
      iVar3 = 1;
      if (iVar1 < 1) {
        iVar3 = -1;
      }
    }
    if (iVar3 == 0) {
      local_40 = 0x436bf1acc4d79f1e;
      local_54 = 0;
      local_38 = 0x695404e738a71da8;
      if (DAT_007a0ac4 != (int *)0x0) {
        (**(code **)(*DAT_007a0ac4 + 0x10))(DAT_007a0ac4,&local_40,2,0,0,&local_54,4);
      }
      uStack_30 = 0x436bf1acc4d79f1e;
      uStack_28 = 0x695404e738a71da8;
      local_40 = 0x43c00def1d4870ad;
      local_38 = 0x4263293236520ca4;
      if (DAT_007a0ac4 == (int *)0x0) goto LAB_0052de85;
      (**(code **)(*DAT_007a0ac4 + 0x10))(DAT_007a0ac4,&local_40,2,0,0,&uStack_30,0x10);
    }
  }
  else {
    iVar1 = (**(code **)(*DAT_007a0ac4 + 0x10))(DAT_007a0ac4,&local_40,0x10001,0,0,&local_20,0x1c);
    if (iVar1 < 0) goto LAB_0052dce4;
  }
  if (DAT_007a0ac4 != (int *)0x0) {
    (**(code **)(*DAT_007a0ac4 + 8))(DAT_007a0ac4);
    DAT_007a0ac4 = (int *)0x0;
  }
LAB_0052de85:
  if (DAT_007a0ac0 != (int *)0x0) {
    (**(code **)(*DAT_007a0ac0 + 8))(DAT_007a0ac0);
    DAT_007a0ac0 = (int *)0x0;
  }
  if (DAT_007a0abc != (int *)0x0) {
    (**(code **)(*DAT_007a0abc + 8))(DAT_007a0abc);
    DAT_007a0abc = (int *)0x0;
  }
  if (DAT_007a0ab8 != (int *)0x0) {
    (**(code **)(*DAT_007a0ab8 + 8))(DAT_007a0ab8);
    DAT_007a0ab8 = (int *)0x0;
  }
  DAT_007a0ac8 = 0;
  return;
}

