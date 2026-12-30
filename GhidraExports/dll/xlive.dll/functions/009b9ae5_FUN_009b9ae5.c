// FUN_009b9ae5 at 009b9ae5

void __thiscall FUN_009b9ae5(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar1 != 0) {
    uVar2 = *(int *)(param_1 + 8) * (param_2 - *(int *)(param_1 + 0x24));
    if (uVar2 < uVar1 || uVar2 - uVar1 == 0) {
      *(uint *)(param_1 + 0x20) = uVar1 - uVar2;
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
  }
  *(int *)(param_1 + 0x24) = param_2;
  return;
}

