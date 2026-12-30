// FUN_0067f6f0 at 0067f6f0

void FUN_0067f6f0(int *param_1)

{
  int *in_EAX;
  uint uVar1;
  undefined8 *unaff_ESI;
  int *piVar2;
  
  piVar2 = (int *)*in_EAX;
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement(piVar2 + 1);
  }
  FUN_0067f610((int)unaff_ESI,piVar2);
  piVar2 = *(int **)(unaff_ESI + 4);
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement(piVar2 + 1);
  }
  if (piVar2 != (int *)0x0) {
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piVar2 != (int *)0x0) {
    FUN_0067f480((int)unaff_ESI,param_1);
    piVar2 = *(int **)(unaff_ESI + 4);
    if (piVar2 != (int *)0x0) {
      InterlockedIncrement(piVar2 + 1);
    }
    *(int *)(unaff_ESI + 3) = piVar2[4];
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *unaff_ESI = DAT_007a0fe0;
    *(undefined4 *)(unaff_ESI + 2) = 0;
    *(undefined4 *)((int)unaff_ESI + 0x24) = 0;
  }
  return;
}

