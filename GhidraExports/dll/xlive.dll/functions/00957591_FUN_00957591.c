// FUN_00957591 at 00957591

void FUN_00957591(undefined4 param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = FUN_0093eb31(param_1,DAT_00ab6104);
  if (iVar1 != 0) {
    FUN_0093e5b3(iVar1,&local_c);
    if (local_c != 0) {
      *(uint *)(local_c + 0xf0) = *(uint *)(local_c + 0xf0) | 0x20;
      FUN_00938d27(param_1,&local_8);
      while (local_8 != 0) {
        FUN_00957591(local_8);
        FUN_00938da7(local_8,&local_8);
      }
    }
  }
  return;
}

