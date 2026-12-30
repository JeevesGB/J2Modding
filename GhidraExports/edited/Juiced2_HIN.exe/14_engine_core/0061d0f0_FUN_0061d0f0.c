// FUN_0061d0f0 at 0061d0f0

void FUN_0061d0f0(void)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *unaff_ESI;
  
  FUN_0061d160(unaff_ESI);
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
  }
  unaff_ESI[1] = in_EAX;
  if (in_EAX == 0) {
    *unaff_ESI = 0;
  }
  else {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(in_EAX * 0x34,0x10,0,0,piVar1);
    *unaff_ESI = iVar2;
  }
  uVar3 = 0;
  if (unaff_ESI[1] != 0) {
    iVar2 = 0;
    do {
      if ((undefined4 *)(*unaff_ESI + iVar2) != (undefined4 *)0x0) {
        *(undefined4 *)(*unaff_ESI + iVar2) = 0;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x34;
    } while (uVar3 < (uint)unaff_ESI[1]);
  }
  return;
}

