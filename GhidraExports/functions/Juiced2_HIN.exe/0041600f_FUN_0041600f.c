// FUN_0041600f at 0041600f

undefined4 __fastcall FUN_0041600f(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(float *)(iVar1 + 0x47c) <= 0.0) {
    *(undefined4 *)(iVar1 + 0x478) = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x478) = 1;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 100) == 1) {
    local_8 = *(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x660) + -4);
    FUN_00426119();
    FUN_0042a6cb(&local_8);
    *(undefined4 *)(iVar1 + 100) = 1;
  }
  return 1;
}

