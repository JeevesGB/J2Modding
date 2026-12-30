// FUN_00647bf0 at 00647bf0

undefined4 * FUN_00647bf0(int param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  
  for (iVar1 = ((int)in_EAX - param_1) / 0xb0; 0 < iVar1; iVar1 = iVar1 + -1) {
    in_EAX = in_EAX + -0x2c;
    param_2 = param_2 + -0x2c;
    FUN_00646fe0(param_2,in_EAX);
  }
  return param_2;
}

