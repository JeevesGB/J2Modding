// FUN_006532f0 at 006532f0

void FUN_006532f0(int param_1,int *param_2)

{
  uint *lpAddend;
  int *piVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  piVar1 = FUN_00571db0();
  piVar1 = (int *)FUN_0056e300(0x1004,0x10,0,0,piVar1);
  if (piVar1 == (int *)0x0) {
LAB_00653362:
    *unaff_ESI = 0;
    return;
  }
  piVar1 = FUN_00659420(piVar1,param_1,param_2);
  if (piVar1 != (int *)0x0) {
    lpAddend = (uint *)(piVar1 + 1);
    if ((piVar1[1] & 0x40000000U) != 0) {
      uVar2 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      goto LAB_00653362;
    }
    LOCK();
    *lpAddend = *lpAddend | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = piVar1;
  return;
}

