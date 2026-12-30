// FUN_0054f204 at 0054f204

int __thiscall FUN_0054f204(uint param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_c;
  uint local_8;
  
  if (param_2[0x81] == 0x134) {
    local_c = 0;
    local_8 = 0;
    if (*param_2 < 4) {
      iVar1 = FUN_0053bdeb(*param_2,1,&local_c);
    }
    else {
      iVar1 = 0;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar4 = 0;
    uVar2 = local_c;
    uVar3 = local_8;
  }
  else {
    if (param_2[0x81] != 0x1f8) {
      return -0x7ff8ffa9;
    }
    uVar4 = param_2[0x52];
    uVar2 = param_2[0x50];
    uVar3 = param_2[0x51];
    local_c = param_1;
    local_8 = param_1;
  }
  iVar1 = FUN_0054f01f(uVar2,uVar3,uVar4,param_2 + 2,0);
  return iVar1;
}

