// FUN_00572730 at 00572730

void FUN_00572730(void)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  int iVar2;
  
  *in_EAX = DAT_0076bab8;
  uVar1 = DAT_0078b7c4;
  in_EAX[1] = DAT_0076babc;
  in_EAX[0xd] = DAT_0076bab8;
  in_EAX[0xe] = DAT_0076babc;
  in_EAX[2] = DAT_0076bac0;
  in_EAX[3] = DAT_0076bac4;
  in_EAX[0x11] = DAT_0076bac8;
  in_EAX[0x1e] = uVar1;
  in_EAX[0x27] = 0x3fc7ae15;
  iVar2 = (-(uint)(in_EAX[0x23] != 0) & 0xfffffffe) + 2;
  if (DAT_0078107c != 0) {
    iVar2 = 0;
  }
  if (in_EAX[0x23] != 0) {
    iVar2 = 0;
  }
  in_EAX[0x1d] = iVar2;
  FUN_00572650();
  return;
}

