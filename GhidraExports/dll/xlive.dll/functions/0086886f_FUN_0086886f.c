// FUN_0086886f at 0086886f

int __thiscall FUN_0086886f(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (param_2 < 0xfffffffc) {
    uVar2 = (param_2 + 3 & 0xfffffffc) + iVar1;
    *(uint *)(param_1 + 8) = uVar2;
    if (uVar2 <= *(uint *)(param_1 + 4)) {
      return iVar1;
    }
    *(int *)(param_1 + 8) = iVar1;
  }
  return 0;
}

