// FUN_0046d208 at 0046d208

undefined8 FUN_0046d208(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_EDI;
  
  uVar1 = (*DAT_009e03c4)(param_1,param_2);
  if ((short)((uint)param_2 >> 0x10) != 0) {
    FUN_0053f66b(uVar1,param_2);
  }
  return CONCAT44(&stack0xfffffff0,*(undefined4 *)(unaff_EDI + 0xc));
}

