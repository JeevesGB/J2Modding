// FUN_005fdeb0 at 005fdeb0

int * __thiscall FUN_005fdeb0(void *this,int *param_1,int param_2)

{
  LONG *lpAddend;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int *extraout_ECX;
  byte bVar5;
  int local_2c;
  int local_28;
  int *local_24;
  int local_20 [7];
  
  if (0 < param_2) {
    if (param_2 < 3) {
      uVar2 = 0x31545844;
      goto LAB_005fdee4;
    }
    if (param_2 == 3) {
      uVar2 = 0x33545844;
      goto LAB_005fdee4;
    }
  }
  uVar2 = 0x35545844;
LAB_005fdee4:
  bVar5 = 1;
  piVar3 = *(int **)((int)this + 0x18);
  if (piVar3 != (int *)0x0) {
    bVar5 = 1;
    InterlockedIncrement(piVar3 + 1);
  }
  FUN_00612900((int *)&local_24,piVar3,uVar2,bVar5);
  local_20[0] = 2;
  local_20[1] = 2;
  local_20[2] = 2;
  local_20[3] = 1;
  local_20[4] = 1;
  local_20[5] = 0;
  piVar3 = extraout_ECX;
  FUN_0061c950((int *)&stack0xffffffc4,local_20);
  local_2c = DAT_007d472c;
  if (DAT_007d472c == 0) {
    local_2c = 0;
  }
  else {
    lpAddend = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend == -1) {
      InterlockedDecrement(lpAddend);
      local_2c = 0;
    }
  }
  piVar3 = FUN_0061f3e0(&local_28,(int *)&local_24,&local_2c,piVar3);
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + iVar1 + 0xc));
  }
  *param_1 = iVar1;
  if (local_28 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(local_28 + 8) + 4) + 8 + local_28);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    local_28 = 0;
  }
  if (local_2c != 0) {
    InterlockedDecrement((LONG *)(local_2c + 4));
  }
  if ((local_24 != (int *)0x0) &&
     (uVar4 = InterlockedDecrement(local_24 + 1), (uVar4 & 0x3fff) == 0)) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*local_24 + 0xc))();
    }
    FUN_0056f130();
  }
  return param_1;
}

