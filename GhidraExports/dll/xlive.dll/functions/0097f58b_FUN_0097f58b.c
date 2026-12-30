// FUN_0097f58b at 0097f58b

int FUN_0097f58b(undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5,uint param_6,
                int param_7,int param_8,undefined4 param_9,int *param_10,int *param_11,
                undefined4 param_12,int *param_13)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  local_8 = 0x4c;
  if ((param_3 & 0x200) != 0) {
    local_8 = 0x50;
  }
  uVar3 = param_4 + 8000;
  if (uVar3 < 0xffffefb4) {
    uVar1 = param_4 + 0x2f40 + local_8;
    iVar4 = FUN_005382d7(0xfc,0x58004,&param_4,0);
    iVar2 = param_5;
    if (iVar4 < 0) {
      param_4 = 0;
    }
    if ((DAT_00ab8370 < param_2) || (param_6 < uVar1)) {
      iVar4 = -0x7ff8ffa9;
    }
    else if ((((param_5 == 0) || (param_10 == (int *)0x0)) || (param_11 == (int *)0x0)) ||
            (param_13 == (int *)0x0)) {
      iVar4 = -0x7fffbffd;
    }
    else if ((param_8 == 0) || (param_7 != 0)) {
      iVar5 = param_6 - uVar1;
      iVar6 = param_5 + local_8 + uVar3;
      iVar4 = FUN_0098487d(param_1,&DAT_00ab8348,param_2,param_3,param_5 + local_8,uVar3,param_12,
                           param_4,iVar6,iVar5,iVar5 + iVar6,0x1000,param_7,param_8,param_9);
      if (-1 < iVar4) {
        *param_10 = iVar6;
        *param_11 = iVar5;
        *param_13 = iVar2;
      }
    }
    else {
      iVar4 = -0x7ff8ffa9;
    }
  }
  else {
    iVar4 = -0x7ff8ffa9;
  }
  return iVar4;
}

