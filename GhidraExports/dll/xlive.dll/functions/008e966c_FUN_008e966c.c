// FUN_008e966c at 008e966c

int FUN_008e966c(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_008e91c9(&local_8);
    if (-1 < iVar1) {
      *param_1 = local_8;
    }
  }
  return iVar1;
}

