// FUN_0048ad7e at 0048ad7e

void FUN_0048ad7e(int *param_1,float param_2)

{
  int iVar1;
  void *this;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this_00;
  
  iVar1 = FUN_0040182e();
  if (iVar1 == 0) {
    FUN_0048c66f();
    FUN_004fdce1();
    if ((*(int *)((int)*(void **)(DAT_007a08e8 + 0x3dc) + 0x139a4) == 0) ||
       (*(int *)(DAT_007a08e8 + 0x3ac) == 0)) {
      FUN_00487c56(*(void **)(DAT_007a08e8 + 0x3dc),param_1);
      FUN_00488f9f((int)param_1,param_2);
      FUN_004896f1(this,param_2);
      iVar1 = FUN_004f6235(DAT_007992a4,0);
      this_00 = extraout_ECX;
      if (iVar1 != 0) {
        FUN_00496e4a();
        this_00 = extraout_ECX_00;
      }
      FUN_00488b93(this_00,param_2);
      FUN_00489bf3(param_2);
      FUN_0048abf0();
    }
  }
  return;
}

