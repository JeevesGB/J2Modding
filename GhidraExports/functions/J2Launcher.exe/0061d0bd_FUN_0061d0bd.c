// FUN_0061d0bd at 0061d0bd

void FUN_0061d0bd(void)

{
  void *pvVar1;
  void *unaff_retaddr;
  int *in_stack_00000014;
  
  FUN_005d811c();
  if (*in_stack_00000014 == 0) {
    pvVar1 = operator_new(0x10);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      *(undefined4 *)((int)pvVar1 + 4) = 0;
      *(undefined4 *)((int)pvVar1 + 8) = 0;
      *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    }
    *in_stack_00000014 = (int)pvVar1;
  }
  ExceptionList = unaff_retaddr;
  return;
}

