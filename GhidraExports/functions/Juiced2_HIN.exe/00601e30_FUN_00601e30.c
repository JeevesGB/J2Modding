// FUN_00601e30 at 00601e30

void FUN_00601e30(int param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  
  if (1 < (in_EAX - param_1) / 0xd8) {
    iVar1 = in_EAX + -0xd0;
    do {
      FUN_0060b7a0(param_2,(undefined8 *)(iVar1 + 4));
      FUN_00601db0(param_1,iVar1 + -8);
      iVar1 = iVar1 + -0xd8;
    } while (1 < (iVar1 + (0xd0 - param_1)) / 0xd8);
  }
  return;
}

