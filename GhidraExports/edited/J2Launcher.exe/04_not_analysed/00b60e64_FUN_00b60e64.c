// FUN_00b60e64 at 00b60e64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00b60e64(void)

{
  int in_EAX;
  uint uVar1;
  undefined4 local_16;
  
  uVar1 = (int)&stack0x00000005 - (int)(in_EAX - 1U);
  if (&stack0x00000005 < (undefined1 *)(in_EAX - 1U)) {
    uVar1 = 0;
  }
  if (uVar1 < _DAT_00000010) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return CONCAT44(local_16,in_EAX + -2);
}

