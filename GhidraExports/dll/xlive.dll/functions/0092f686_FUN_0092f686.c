// FUN_0092f686 at 0092f686

undefined4 FUN_0092f686(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == 0) {
    *param_2 = 0;
    uVar1 = 0x80000006;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar1;
}

