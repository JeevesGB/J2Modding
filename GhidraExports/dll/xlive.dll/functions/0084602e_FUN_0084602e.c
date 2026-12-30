// FUN_0084602e at 0084602e

int __fastcall FUN_0084602e(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc);
  if (uVar2 < *(uint *)(param_1 + 0xc)) {
    _invalid_parameter_noinfo();
  }
  uVar2 = uVar2 - 1;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar2) ||
     (uVar2 < *(uint *)(param_1 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  uVar1 = uVar2 >> 2;
  if ((uint)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10)) <= uVar2) {
    _invalid_parameter_noinfo();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(param_1 + 8);
  }
  return *(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + (uVar2 & 3) * 4;
}

