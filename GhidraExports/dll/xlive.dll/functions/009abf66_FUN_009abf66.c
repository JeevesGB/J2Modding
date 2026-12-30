// FUN_009abf66 at 009abf66

int __fastcall FUN_009abf66(int param_1)

{
  int iVar1;
  
  if (((*(uint *)(param_1 + 0x5d4) & 2) == 0) || ((*(uint *)(param_1 + 0x5d4) & 4) != 0)) {
    iVar1 = 0x2ef3;
  }
  else {
    iVar1 = (param_1 - *(int *)(param_1 + 0x5a8)) + 0x5a8;
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x5a8);
    *(int *)(param_1 + 0xa0) = iVar1;
    FUN_009af109(0xffffffff,180000);
    iVar1 = FUN_009adb31(*(undefined4 *)(param_1 + 0x5a8),iVar1,param_1 + 0x70);
    if (iVar1 != 0) {
      FUN_009af182();
    }
  }
  return iVar1;
}

