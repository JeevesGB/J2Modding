// FUN_005d36b0 at 005d36b0

void FUN_005d36b0(void)

{
  int *piVar1;
  uint uVar2;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar3;
  undefined1 local_8 [8];
  
  DAT_007a0ce4 = 1;
  piVar1 = (int *)FUN_00638690(&DAT_0079a4c0);
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar1[1] + 4) + 8 + (int)piVar1));
  }
  FUN_0059f710();
  (**(code **)(*piVar1 + 8))(local_8,DAT_007af28c + 0x90,0);
  unaff_EDI[3] = unaff_EDI[3] + 1;
  FUN_0063f4a0(&stack0xfffffff0,unaff_EDI[1]);
  DAT_007a0ce4 = 1;
  if (unaff_ESI != (int *)0x0) {
    InterlockedIncrement(unaff_ESI + 1);
  }
  FUN_005d2ff0((undefined4 *)&stack0xfffffff0);
  if ((unaff_ESI != (int *)0x0) &&
     (uVar2 = InterlockedDecrement(unaff_ESI + 1), (uVar2 & 0x3fff) == 0)) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*unaff_ESI + 0xc))();
    }
    FUN_0056f130();
  }
  unaff_EDI[3] = unaff_EDI[3] + -1;
  if ((unaff_ESI != (int *)0x0) &&
     (uVar2 = InterlockedDecrement(unaff_ESI + 1), (uVar2 & 0x3fff) == 0)) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*unaff_ESI + 0xc))();
    }
    FUN_0056f130();
  }
  if (unaff_EDI != (int *)0x0) {
    piVar3 = (int *)(*(int *)(*unaff_EDI + 4) + (int)unaff_EDI);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar1 = (int *)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1);
  uVar2 = InterlockedDecrement(piVar1 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

