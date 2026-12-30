// FUN_005a8ed0 at 005a8ed0

void FUN_005a8ed0(void)

{
  undefined4 *in_EAX;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_EDI;
  
  for (; in_EAX < unaff_EDI; in_EAX = in_EAX + 1) {
    piVar1 = FUN_00571db0();
    uVar2 = FUN_0056e300(0x80,0x10,0,0,piVar1);
    *in_EAX = uVar2;
  }
  return;
}

