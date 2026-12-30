// FUN_00689a50 at 00689a50

void __thiscall FUN_00689a50(void *this,undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  int *local_4;
  
  local_4 = this;
  piVar1 = FUN_00688ef0(this,(int *)&local_4);
  FUN_006894e0(*piVar1,unaff_ESI,param_1);
  piVar1 = local_4;
  if (local_4 != (int *)0x0) {
    uVar2 = InterlockedDecrement(local_4 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

