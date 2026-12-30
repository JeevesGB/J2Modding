// FUN_009b2435 at 009b2435

void __fastcall FUN_009b2435(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x80) == -1) {
    FUN_009b1596();
    *(undefined4 *)(param_1 + 0x14c) = 0;
  }
  else {
    iVar1 = FUN_004d4c9f(*(int *)(param_1 + 0x80),param_1 + 0x130,&local_8,0,&local_c);
    if (iVar1 != 0) {
      *(int *)(*(int *)(param_1 + 0x14c) + 0x2c) = local_8;
      FUN_009b1fb6();
    }
    FUN_009b2362();
  }
  return;
}

