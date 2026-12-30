// FUN_00684ae0 at 00684ae0

void FUN_00684ae0(void)

{
  LONG *lpAddend;
  int iVar1;
  undefined4 *in_EAX;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  if (in_EAX[0xf] != 0) {
    return;
  }
  FUN_0067e5b0();
  uVar2 = (**(code **)(*(int *)*in_EAX + 0xc))("crowd");
  in_EAX[0x10] = uVar2;
  uVar2 = (**(code **)(*(int *)*in_EAX + 0xc))("crowdBlend");
  in_EAX[0x11] = uVar2;
  uVar2 = (**(code **)(*(int *)*in_EAX + 0x10))("g_bLighting");
  in_EAX[0x12] = uVar2;
  iVar4 = DAT_007d472c;
  if (DAT_007d472c != 0) {
    lpAddend = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend != -1) goto LAB_00684b53;
    InterlockedDecrement(lpAddend);
  }
  iVar4 = 0;
LAB_00684b53:
  piVar3 = FUN_0060efb0(*(int **)(iVar4 + 0x14),(int *)&stack0xfffffff0,(uint *)&DAT_007967c0);
  iVar1 = *piVar3;
  if (iVar1 != in_EAX[0xf]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = in_EAX[0xf];
    in_EAX[0xf] = *piVar3;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  FUN_00572350((int *)&stack0xfffffff0);
  InterlockedDecrement((LONG *)(iVar4 + 4));
  return;
}

