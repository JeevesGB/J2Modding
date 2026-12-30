// FUN_0056d680 at 0056d680

void __fastcall FUN_0056d680(int *param_1)

{
  uint *lpAddend;
  undefined4 *in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *local_c [2];
  
  local_c[0] = param_1;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(100,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_0056da10((void *)in_EAX[2],puVar2,(int *)*param_1,param_1[1],(int *)*in_EAX,
                          (undefined4 *)in_EAX[1]);
  }
  piVar5 = piVar1;
  if (piVar1 != (int *)0x0) {
    lpAddend = (uint *)(piVar1 + 1);
    if ((piVar1[1] & 0x40000000U) == 0) {
      LOCK();
      *lpAddend = *lpAddend | 0x8000000;
      UNLOCK();
    }
    else {
      uVar3 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      piVar5 = (int *)0x0;
    }
  }
  local_c[0] = piVar5;
  piVar4 = FUN_005715a0();
  FUN_005714c0(*piVar4,(int *)local_c);
  piVar1[0x18] = 1;
  if (piVar5 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

