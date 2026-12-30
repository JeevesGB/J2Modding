// FUN_004346d5 at 004346d5

void __fastcall FUN_004346d5(void *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  
  if (*(int *)((int)param_1 + 8) != 0) {
    FUN_00434cac(param_1,(int)param_1);
    if ((DAT_007a0b90 == 0) && (*(int *)(DAT_007a08e8 + 0x41c) == 6)) {
      uVar1 = 0;
      if (*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) != 0) {
        uVar1 = FUN_0041c36f(extraout_ECX,0);
      }
      FUN_0041a561(uVar1);
    }
    if ((*(int *)(DAT_007a08e8 + 0x41c) != 6) && (*(int *)(DAT_007a08e8 + 0x41c) != 5)) {
      FUN_00434736();
      return;
    }
    FUN_00434a20();
  }
  return;
}

