// FUN_006758c0 at 006758c0

void FUN_006758c0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *unaff_ESI;
  
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(param_1 + 4,0x50);
  if (*unaff_ESI != 0) {
    FUN_0063f6c0((void *)0x50,param_1 + 4);
  }
  piVar1 = (int *)unaff_ESI[1];
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  (**(code **)(*piVar1 + 0x14))(param_1 + 0x54,0x80);
  uVar2 = InterlockedDecrement(piVar1 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  piVar1 = (int *)unaff_ESI[1];
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  (**(code **)(*piVar1 + 0x14))(param_1 + 0xd4,0x80);
  uVar2 = InterlockedDecrement(piVar1 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(param_1 + 0x154,0xe0);
  if (*unaff_ESI != 0) {
    FUN_0063f6c0((void *)0xe0,param_1 + 0x154);
  }
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(param_1 + 0x234,4);
  if (*unaff_ESI != 0) {
    FUN_0063f6c0(&DAT_00000004,param_1 + 0x234);
  }
  piVar1 = (int *)unaff_ESI[1];
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  (**(code **)(*piVar1 + 0x14))(param_1 + 0x238,0x80);
  uVar2 = InterlockedDecrement(piVar1 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(param_1,4);
  if (*unaff_ESI != 0) {
    FUN_0063f6c0(&DAT_00000004,param_1);
  }
  return;
}

