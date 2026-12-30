// FUN_0094fe9d at 0094fe9d

void __thiscall FUN_0094fe9d(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_8;
  
  uVar3 = param_2 >> 1;
  local_8 = param_1;
  FUN_0094d4f1(*(undefined4 *)(param_1 + 0xa4),&param_2,&local_8);
  iVar1 = FUN_0094b770(*(undefined4 *)(param_1 + 0xa4),&local_8);
  iVar1 = iVar1 - *(int *)(param_1 + 0x98);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  uVar2 = FUN_0094d5fd(iVar1,param_2);
  FUN_0094fcbd(uVar2,uVar3 & 1);
  return;
}

