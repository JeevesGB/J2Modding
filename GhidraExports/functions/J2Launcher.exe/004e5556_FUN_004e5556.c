// FUN_004e5556 at 004e5556

int __fastcall FUN_004e5556(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004e4dc3();
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return param_1;
}

