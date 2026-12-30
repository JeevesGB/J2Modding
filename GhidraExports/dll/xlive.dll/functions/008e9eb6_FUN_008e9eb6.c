// FUN_008e9eb6 at 008e9eb6

int __fastcall FUN_008e9eb6(int param_1)

{
  int iVar1;
  int local_8;
  
  if (*(int *)(param_1 + 0xc900) == 0) {
    iVar1 = -0x7fffbfff;
  }
  else {
    local_8 = param_1;
    iVar1 = FUN_008d9341();
    if (((iVar1 != 0) && (-1 < iVar1)) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0xc900) + 0x30), -1 < iVar1)) {
      *(undefined4 *)(param_1 + 0xc900) = 0;
      FUN_008d7e0f(100,0);
      local_8 = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(&local_8);
    }
  }
  return iVar1;
}

