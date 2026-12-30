// FUN_00601b80 at 00601b80

void FUN_00601b80(int param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  
  if (1 < (in_EAX - param_1) / 0xdc) {
    iVar1 = in_EAX + -0xd4;
    do {
      FUN_0060b7a0(param_2,(undefined8 *)(iVar1 + 4));
      FUN_00601af0(param_1,iVar1 + -8);
      iVar1 = iVar1 + -0xdc;
    } while (1 < (iVar1 + (0xd4 - param_1)) / 0xdc);
  }
  return;
}

