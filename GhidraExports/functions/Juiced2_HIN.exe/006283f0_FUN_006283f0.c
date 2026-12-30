// FUN_006283f0 at 006283f0

/* WARNING: Removing unreachable block (ram,0x00628590) */
/* WARNING: Removing unreachable block (ram,0x0062859f) */
/* WARNING: Removing unreachable block (ram,0x006285ab) */
/* WARNING: Removing unreachable block (ram,0x006285b4) */

int FUN_006283f0(undefined4 param_1)

{
  LONG *lpAddend;
  int iVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *unaff_ESI;
  int local_1c [2];
  int iStack_14;
  
  (*(code *)**(undefined4 **)in_EAX[0x25])(local_1c,param_1);
  puVar4 = DAT_007d472c;
  if (unaff_ESI == (int *)0x0) {
    FUN_004320d2();
    return 0;
  }
  if (DAT_007d472c != (undefined4 *)0x0) {
    lpAddend = DAT_007d472c + 1;
    InterlockedIncrement(lpAddend);
    if (*lpAddend != -1) goto LAB_0062845c;
    InterlockedDecrement(lpAddend);
  }
  puVar4 = (undefined4 *)0x0;
LAB_0062845c:
  FUN_0062e1a0(&stack0xffffffdc,in_EAX[0x38]);
  if (puVar4 != (undefined4 *)0x0) {
    InterlockedDecrement(puVar4 + 1);
  }
  iVar2 = FUN_00637a30((int *)&stack0xffffffd8,&stack0xffffffe0,(int *)&stack0xffffffdc);
  if (iVar2 != 0) {
    iVar2 = (**(code **)*puVar4)(0);
    if (iVar2 == 0) {
      FUN_004320d2();
    }
    FUN_0056f0d0();
    (**(code **)(*in_EAX + 0x14))(in_EAX + 0x22);
    iVar2 = in_EAX[0x27];
    iVar1 = in_EAX[0x26];
    if (local_1c[0] != 0) {
      InterlockedDecrement((LONG *)(local_1c[0] + 4));
    }
    return iVar2 - iVar1 >> 2;
  }
  FUN_004320d2();
  if (iStack_14 != 0) {
    InterlockedDecrement((LONG *)(iStack_14 + 4));
    iStack_14 = 0;
  }
  if ((unaff_ESI != (int *)0x0) &&
     (uVar3 = InterlockedDecrement(unaff_ESI + 1), (uVar3 & 0x3fff) == 0)) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*unaff_ESI + 0xc))();
    }
    FUN_0056f130();
  }
  return 0;
}

