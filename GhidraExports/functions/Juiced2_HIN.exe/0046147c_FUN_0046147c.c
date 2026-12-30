// FUN_0046147c at 0046147c

void FUN_0046147c(void)

{
  bool bVar1;
  int *in_EAX;
  undefined3 extraout_var;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  piVar2 = in_EAX + 0x1e;
  while (uVar3 < 0x32) {
    bVar1 = FUN_0045802f((int)in_EAX);
    if (CONCAT31(extraout_var,bVar1) == 0) break;
    if (*piVar2 == in_EAX[0x69c]) {
      FUN_004613ca(in_EAX,0);
    }
    else {
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 0x21;
    }
  }
  (**(code **)(*in_EAX + 0x14))(1,1);
  FUN_0046162d();
  return;
}

