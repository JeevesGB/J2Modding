// FUN_0064bb70 at 0064bb70

void FUN_0064bb70(void)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x1bc,0x10,0,0,piVar1);
  if (iVar2 == 0) {
LAB_0064bbd9:
    *unaff_ESI = 0;
    return;
  }
  piVar1 = (int *)FUN_0064c5e0();
  if (piVar1 != (int *)0x0) {
    lpAddend = (uint *)(piVar1 + 1);
    if ((piVar1[1] & 0x40000000U) != 0) {
      uVar3 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      goto LAB_0064bbd9;
    }
    LOCK();
    *lpAddend = *lpAddend | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = piVar1;
  return;
}

