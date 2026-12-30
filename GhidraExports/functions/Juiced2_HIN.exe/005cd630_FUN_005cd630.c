// FUN_005cd630 at 005cd630

void FUN_005cd630(void)

{
  undefined4 *puVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *unaff_ESI;
  
  FUN_005cea00(unaff_ESI);
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
  }
  unaff_ESI[1] = in_EAX;
  if (in_EAX == 0) {
    *unaff_ESI = 0;
  }
  else {
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(in_EAX * 4,0x10,0,0,piVar2);
    *unaff_ESI = iVar3;
  }
  uVar4 = 0;
  if (unaff_ESI[1] != 0) {
    do {
      puVar1 = (undefined4 *)(*unaff_ESI + uVar4 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)unaff_ESI[1]);
  }
  return;
}

