// FUN_0083dff1 at 0083dff1

void __thiscall FUN_0083dff1(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_8 [2];
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 2) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 2))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8[0] = local_8[0] & 0xffffff00;
    FUN_0083d3ce(iVar2,1,param_2,param_1,param_2,local_8[0]);
    *(int *)(param_1 + 8) = iVar2 + 4;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    _invalid_parameter_noinfo();
  }
  FUN_0083df68(local_8,param_1,uVar3,param_2);
  return;
}

