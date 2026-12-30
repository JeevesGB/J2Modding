// FUN_0094de92 at 0094de92

void __fastcall FUN_0094de92(int param_1)

{
  undefined4 uVar1;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x48) == 0) {
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  else {
    FUN_00953124(*(int *)(param_1 + 0x48),&local_c,&local_8);
    uVar1 = FUN_0055efa6();
    *(undefined4 *)(param_1 + 0x98) = uVar1;
  }
  FUN_0094bf87();
  FUN_0094d71a();
  return;
}

