// FUN_00b3475e at 00b3475e

undefined4 FUN_00b3475e(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)((int)ExceptionList + 4) == 0x1000a0a0) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}

