// FUN_0096e5e2 at 0096e5e2

undefined4 __fastcall FUN_0096e5e2(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((((*(byte *)(param_1 + 0xe08) & 1) == 0) || (*(int *)(param_1 + 8) != 99)) ||
     (*(int *)(param_1 + 4) < 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

