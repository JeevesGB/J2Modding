// FUN_0046dd04 at 0046dd04

uint FUN_0046dd04(void)

{
  uint uVar1;
  uint uVar2;
  void *unaff_ESI;
  
  uVar1 = FUN_004010f2();
  uVar2 = uVar1 / 0x14;
  uVar1 = uVar1 % 0x14;
  if (uVar1 == 1) {
    uVar2 = FUN_004010f2();
    uVar2 = FUN_0046dac4(unaff_ESI,3,(float)((uVar2 % 0x14 + 1) * 1000),0.0,0.0,(char *)0x0,0,1);
  }
  if (uVar1 == 2) {
    uVar2 = FUN_004010f2();
    uVar2 = FUN_0046dac4(unaff_ESI,2,(float)((uVar2 % 10 + 1) * 1000),0.0,0.0,(char *)0x0,0,1);
  }
  if (uVar1 == 3) {
    uVar1 = FUN_004010f2();
    uVar2 = FUN_0046dac4(unaff_ESI,1,(float)((uVar1 % 10 + 1) * 1000),0.0,0.0,(char *)0x0,0,1);
  }
  return uVar2;
}

