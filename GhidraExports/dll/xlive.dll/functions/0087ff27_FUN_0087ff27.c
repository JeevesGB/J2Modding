// FUN_0087ff27 at 0087ff27

bool __fastcall FUN_0087ff27(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar1 = FUN_00509157(6,0,4);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
  }
  return *(int *)(param_1 + 0x2c) != 0;
}

