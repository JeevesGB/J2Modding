// FUN_00516699 at 00516699

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00516699(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  undefined4 *puVar2;
  code *unaff_retaddr;
  
  puVar2 = StackLimit;
  DAT_00a0b9f0 = (undefined1 *)in_EAX;
  DAT_00a0b9f4 = (undefined1 *)unaff_EBX;
  DAT_00a0b9f8 = (undefined1 *)unaff_EDI;
  _DAT_00a0b9fc = unaff_retaddr;
  if (param_2 != (undefined4 *)0x0) {
    do {
      puVar1 = puVar2 + 1;
      *puVar2 = param_1;
      puVar2 = puVar1;
    } while (puVar1 != param_2);
  }
  DAT_00a0b9f0 = &stack0xfffffffc + (int)DAT_00a0b9f0;
  DAT_00a0b9f4 = &stack0xfffffffc + (int)DAT_00a0b9f4;
  DAT_00a0b9f8 = &stack0xfffffffc + (int)DAT_00a0b9f8;
                    /* WARNING: Could not recover jumptable at 0x005166f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00a0b9fc)();
  return;
}

