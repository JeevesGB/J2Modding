// FUN_006392b0 at 006392b0

undefined4 * __thiscall FUN_006392b0(void *this,undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *unaff_EDI;
  void *local_c [2];
  
  local_c[0] = this;
  (**(code **)(*(int *)this + 8))(local_c,param_2,0);
  if (unaff_EDI == (int *)0x0) {
    *param_1 = 0;
    return param_1;
  }
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0xc,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_00639190();
    if (piVar1 == (int *)0x0) goto LAB_00639335;
    if ((piVar1[1] & 0x40000000U) == 0) {
      LOCK();
      piVar1[1] = piVar1[1] | 0x8000000;
      UNLOCK();
      goto LAB_00639335;
    }
    FUN_005a0220();
  }
  piVar1 = (int *)0x0;
LAB_00639335:
  *param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (unaff_EDI != (int *)0x0) {
    piVar1 = (int *)(*(int *)(*unaff_EDI + 4) + (int)unaff_EDI);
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

