// FUN_00694ba0 at 00694ba0

void __fastcall FUN_00694ba0(int *param_1)

{
  uint *lpAddend;
  undefined4 *in_EAX;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *local_c [2];
  
  local_c[0] = param_1;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x34,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00694cf0((void *)in_EAX[2],(undefined4 *)*param_1,param_1[1],
                                 (undefined4 *)*in_EAX,(int *)in_EAX[1]);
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
  piVar1[0xc] = 1;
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

