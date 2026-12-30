// FUN_0094fe32 at 0094fe32

void __thiscall FUN_0094fe32(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  uVar4 = param_2 >> 1;
  local_8 = param_1;
  FUN_0094d4f1(*(undefined4 *)(param_1 + 0xa4),&param_2,&local_8);
  iVar1 = FUN_0094b770(*(undefined4 *)(param_1 + 0xa4),&local_8);
  iVar1 = iVar1 + *(int *)(param_1 + 0x98);
  iVar3 = *(int *)(param_1 + 0xb8) + -1;
  if ((iVar3 <= iVar1) && (iVar1 = iVar3, iVar3 < 0)) {
    iVar1 = 0;
  }
  uVar2 = FUN_0094d5fd(iVar1,param_2);
  FUN_0094fcbd(uVar2,uVar4 & 1);
  return;
}

