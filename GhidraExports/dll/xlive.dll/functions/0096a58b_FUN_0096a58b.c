// FUN_0096a58b at 0096a58b

int __thiscall FUN_0096a58b(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  if (param_2 < 0x5d1745d) {
    uVar2 = param_1[2];
    uVar4 = (int)param_2 * 0x2c;
    uVar1 = uVar2 + uVar4;
    if (((uVar1 < uVar2) || (uVar1 < uVar4)) || ((uint)param_1[1] < uVar1)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *param_1 + uVar2;
      if (param_2 != (uint *)0x0) {
        local_8 = (uint)param_2;
        param_2 = (uint *)(iVar3 + 0x24);
        do {
          FUN_00968e6a(param_2 + -9);
          *param_2 = *param_2 | 2;
          param_2 = param_2 + 0xb;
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

