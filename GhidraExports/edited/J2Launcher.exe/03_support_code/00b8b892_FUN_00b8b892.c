// FUN_00b8b892 at 00b8b892

undefined4 FUN_00b8b892(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)((int)ExceptionList + 4) == 0x1000a0a0) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}

