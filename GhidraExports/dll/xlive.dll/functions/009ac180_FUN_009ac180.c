// FUN_009ac180 at 009ac180

void __fastcall FUN_009ac180(int param_1)

{
  int iVar1;
  
  *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) & 0xfffffdff;
  iVar1 = (param_1 - *(int *)(param_1 + 0x5a8)) + 0x5a8;
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x5a8);
  *(int *)(param_1 + 0xa0) = iVar1;
  if (*(int *)(param_1 + 8) < 4) {
    FUN_009af109(0xffffffff,180000);
    iVar1 = FUN_009adb31(*(undefined4 *)(param_1 + 0x5a8),iVar1,param_1 + 0x70);
    if (iVar1 == 0) {
      return;
    }
    FUN_009af182();
  }
  else {
    iVar1 = 0x4c7;
  }
  FUN_009abc2a(*(undefined4 *)(param_1 + 0x5c8),1,iVar1);
  *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) | 0x80;
  return;
}

