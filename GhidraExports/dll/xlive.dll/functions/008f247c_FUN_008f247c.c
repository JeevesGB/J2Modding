// FUN_008f247c at 008f247c

undefined4 __thiscall FUN_008f247c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_1 = *(int *)(param_2 + 8) * 0x40 + 0x9e8 + param_1;
  iVar3 = (uint)*(byte *)(param_1 + 0x35) * 0x400;
  if ((param_3 <= iVar3) && (iVar3 = param_3, param_3 < 1)) {
    iVar3 = 1;
  }
  iVar1 = (uint)*(byte *)(param_1 + 0x36) * 0x400;
  if ((param_4 <= iVar1) && (iVar1 = param_4, param_4 < 1)) {
    iVar1 = 0;
  }
  uVar2 = 0;
  *(int *)(param_2 + 0x78) = iVar3;
  if ((((*(uint *)(param_2 + 0x28) & 0x800) == 0) || (*(byte *)(param_2 + 0xa0) < 2)) ||
     (*(int *)(param_2 + 0x7c) <= iVar1)) {
    *(int *)(param_2 + 0x7c) = iVar1;
  }
  else {
    uVar2 = 0x80072726;
  }
  return uVar2;
}

