// FUN_0094fef7 at 0094fef7

void __thiscall FUN_0094fef7(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2 >> 1;
  if ((param_2 & 4) == 0) {
    FUN_0094b770(*(undefined4 *)(param_1 + 0xa4),&param_2);
    uVar2 = param_2;
  }
  else {
    uVar2 = 0;
  }
  FUN_0094fcbd(uVar2,uVar1 & 1);
  return;
}

