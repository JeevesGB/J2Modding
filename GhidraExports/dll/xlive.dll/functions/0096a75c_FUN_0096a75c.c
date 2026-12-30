// FUN_0096a75c at 0096a75c

int __thiscall FUN_0096a75c(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  if (param_2 < 0x7ffffff) {
    uVar2 = param_1[2];
    uVar4 = param_2 * 0x20;
    uVar1 = uVar2 + uVar4;
    if (((uVar1 < uVar2) || (uVar1 < uVar4)) || ((uint)param_1[1] < uVar1)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *param_1 + uVar2;
      if (param_2 != 0) {
        local_8 = param_2;
        param_2 = iVar3;
        do {
          FUN_0096dfef(param_2);
          param_2 = param_2 + 0x20;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      param_1[2] = param_1[2] + uVar4;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

