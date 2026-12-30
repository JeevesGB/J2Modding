// FUN_009c92f5 at 009c92f5

void __fastcall FUN_009c92f5(int param_1)

{
  int iVar1;
  
  FUN_009833ba();
  FUN_00982c69();
  iVar1 = *(int *)(param_1 + 0xd64);
  if (iVar1 != 0) {
    FUN_005431b5(iVar1);
    *(int *)(param_1 + 0xd64) = 0;
  }
  *(undefined4 *)(param_1 + 0xd60) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xd68) = 0;
  return;
}

