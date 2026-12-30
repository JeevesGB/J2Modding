// FUN_008634a2 at 008634a2

void __thiscall FUN_008634a2(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_8 [8];
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 2) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 2))) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    *puVar2 = *param_2;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    _invalid_parameter_noinfo();
  }
  FUN_00863419(local_8,param_1,uVar3,param_2);
  return;
}

