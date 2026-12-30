// FUN_0043c22c at 0043c22c

void FUN_0043c22c(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  uint *unaff_EDI;
  uint local_14;
  int local_10;
  
  FUN_0040c3c2(&local_14);
  if ((unaff_EDI[1] - *unaff_EDI & 0xfffffffe) == 0) {
    if (param_2 != 0) {
      FUN_00564ad0(param_2);
    }
  }
  else {
    iVar1 = *(int *)(in_EAX + 0x24) + param_1 * -5;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    if ((*(int *)(in_EAX + 0xaa0) != 0) || (*(int *)(in_EAX + 0xaa4) != 0)) {
      if (param_2 != *(int *)(in_EAX + 0xaac)) goto LAB_0043c315;
      if (*(int *)(in_EAX + 0xaa0) != 0) {
        FUN_0040c480(unaff_EDI);
      }
      if (*(int *)(in_EAX + 0xaa4) != 0) {
        FUN_0040c480(unaff_EDI);
      }
      iVar1 = *(int *)(in_EAX + 0x24);
    }
    if (iVar1 < (int)(unaff_EDI[1] - *unaff_EDI) >> 1) {
      *(undefined4 *)(in_EAX + 0x2c) = 1;
    }
    FUN_0040c864(iVar1 + 1);
    FUN_005701f0((short *)(-(uint)((local_10 - local_14 & 0xfffffffe) != 0) & local_14),
                 (short *)(-(uint)((unaff_EDI[1] - *unaff_EDI & 0xfffffffe) != 0) & *unaff_EDI),
                 iVar1);
    FUN_0040c480(unaff_EDI);
    if (param_2 != 0) {
      FUN_005649e0();
    }
  }
LAB_0043c315:
  if (local_14 != 0) {
    FUN_0056e3b0(local_14);
  }
  return;
}

