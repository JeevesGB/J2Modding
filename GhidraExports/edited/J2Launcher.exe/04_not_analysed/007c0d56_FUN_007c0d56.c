// FUN_007c0d56 at 007c0d56

void FUN_007c0d56(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_00766393(param_1 + 0x9c,0xffffffff,0xe,s___ssl_ssl_sess_c_00c8b4e4,0x210);
    if (iVar1 < 1) {
      FUN_0076564d(3,param_1,param_1 + 0xb8);
      FUN_0076b8c7(param_1 + 8,8);
      FUN_0076b8c7(param_1 + 0x14,0x30);
      FUN_0076b8c7(param_1 + 0x48,0x20);
      if (*(int *)(param_1 + 0x90) != 0) {
        FUN_007c0b12(*(int *)(param_1 + 0x90));
      }
      if (*(int *)(param_1 + 0x94) != 0) {
        FUN_00761bf4(*(int *)(param_1 + 0x94));
      }
      if (*(int *)(param_1 + 0xb4) != 0) {
        FUN_00765e5c(*(int *)(param_1 + 0xb4));
      }
      FUN_0076b8c7(param_1,200);
      FUN_0076374b(param_1);
    }
  }
  return;
}

