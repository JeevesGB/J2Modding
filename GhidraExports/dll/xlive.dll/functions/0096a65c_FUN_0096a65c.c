// FUN_0096a65c at 0096a65c

int __thiscall FUN_0096a65c(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 < 0x3fffffff) {
    uVar2 = param_1[2];
    param_2 = param_2 * 4;
    uVar1 = uVar2 + param_2;
    if (((uVar1 < uVar2) || (uVar1 < param_2)) || ((uint)param_1[1] < uVar1)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *param_1 + uVar2;
      param_1[2] = uVar2 + param_2;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

