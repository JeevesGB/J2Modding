// FUN_009b9d9e at 009b9d9e

int __thiscall FUN_009b9d9e(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_009b9d75();
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar3 = (*(uint *)(param_1 + 0x18) >> 2) * (param_2 + -1);
  if (uVar1 <= uVar3 && uVar3 - uVar1 != 0) {
    uVar3 = uVar1;
  }
  return iVar2 + *(uint *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c) * 2 + uVar3;
}

