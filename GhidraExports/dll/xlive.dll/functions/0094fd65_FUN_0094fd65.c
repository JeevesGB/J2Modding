// FUN_0094fd65 at 0094fd65

undefined4 __thiscall FUN_0094fd65(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  FUN_0094d4f1(*(undefined4 *)(param_1 + 0xa4),&local_8,&local_c);
  iVar1 = FUN_0094b770(*(undefined4 *)(param_1 + 0xa4),&local_c);
  if (iVar1 < *(int *)(param_1 + 0xb8) + -1) {
    uVar2 = FUN_0094d5fd(iVar1 + 1,local_8);
    uVar2 = FUN_0094fcbd(uVar2,param_2 >> 1 & 1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

