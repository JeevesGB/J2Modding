// FUN_0067e330 at 0067e330

undefined4 FUN_0067e330(void)

{
  LONG *lpAddend;
  uint uVar1;
  undefined4 unaff_EBP;
  int *piVar2;
  undefined4 *unaff_EDI;
  int iVar3;
  undefined4 local_4;
  
  iVar3 = DAT_007d472c;
  piVar2 = (int *)0x0;
  local_4 = 0;
  if (DAT_007d472c == 0) {
    iVar3 = 0;
  }
  else {
    lpAddend = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend == -1) {
      InterlockedDecrement(lpAddend);
      iVar3 = 0;
    }
  }
  if (*(int *)(iVar3 + 8) != 0) {
    piVar2 = *(int **)(iVar3 + 8);
    InterlockedIncrement((LONG *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2));
  }
  InterlockedDecrement((LONG *)(iVar3 + 4));
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(2,&DAT_00715997,&local_4);
    (**(code **)*unaff_EDI)(unaff_EBP);
    piVar2 = (int *)(*(int *)(piVar2[1] + 4) + 4 + (int)piVar2);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return local_4;
}

