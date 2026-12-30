// FUN_0085da15 at 0085da15

undefined4 __fastcall FUN_0085da15(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (*(int *)(param_1 + 4) == 0) {
    _invalid_parameter_noinfo();
  }
  if ((uint)(*(int *)(*(int *)(param_1 + 4) + 0x10) + *(int *)(*(int *)(param_1 + 4) + 0xc)) <=
      *(uint *)(param_1 + 8)) {
    _invalid_parameter_noinfo();
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar2 + 8) <= uVar1) {
    return *(undefined4 *)(*(int *)(iVar2 + 4) + (uVar1 - *(uint *)(iVar2 + 8)) * 4);
  }
  return *(undefined4 *)(*(int *)(iVar2 + 4) + uVar1 * 4);
}

