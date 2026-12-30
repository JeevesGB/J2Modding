// FUN_004e551b at 004e551b

undefined4 __fastcall FUN_004e551b(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = param_1;
  FUN_004e4dde(&local_8,**(undefined4 **)(param_1 + 4),*(undefined4 **)(param_1 + 4),
               &stack0x00000004);
  if (local_8 == *(int *)(param_1 + 4)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0082a00d(local_8 + 0x210);
  }
  return uVar1;
}

