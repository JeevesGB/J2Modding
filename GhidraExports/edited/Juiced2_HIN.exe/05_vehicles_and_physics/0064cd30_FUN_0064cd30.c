// FUN_0064cd30 at 0064cd30

undefined4 * __thiscall FUN_0064cd30(void *this,undefined4 *param_1)

{
  uint *lpAddend;
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x1bc,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = FUN_0064c970(puVar2,(int)this);
    if (piVar1 == (int *)0x0) goto LAB_0064cdb6;
    lpAddend = (uint *)(piVar1 + 1);
    if ((piVar1[1] & 0x40000000U) == 0) {
      LOCK();
      *lpAddend = *lpAddend | 0x8000000;
      UNLOCK();
      InterlockedIncrement((LONG *)lpAddend);
      goto LAB_0064cdb6;
    }
    uVar3 = InterlockedDecrement((LONG *)lpAddend);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar1 = (int *)0x0;
LAB_0064cdb6:
  *param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

