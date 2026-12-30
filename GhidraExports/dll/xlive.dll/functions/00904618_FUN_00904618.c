// FUN_00904618 at 00904618

void __fastcall FUN_00904618(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)(param_1 + 0xe0) * 2;
  uVar2 = *(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0);
  if ((int)uVar2 < 0) {
    *(uint *)(param_1 + 0xdc) = uVar1;
    return;
  }
  uVar2 = uVar2 >> 1;
  *(uint *)(param_1 + 0xdc) = uVar2;
  if (uVar2 < uVar1) {
    *(uint *)(param_1 + 0xdc) = uVar1;
  }
  return;
}

