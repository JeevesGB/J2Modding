// FUN_005b8c70 at 005b8c70

int FUN_005b8c70(int param_1,undefined4 *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                int param_6,undefined4 param_7)

{
  LONG *lpAddend;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined1 local_10 [4];
  void *local_c;
  undefined4 local_4;
  
  piVar1 = param_3;
  piVar3 = DAT_007d472c;
  if (DAT_007d472c == (int *)0x0) {
LAB_005b8c9e:
    piVar3 = (int *)0x0;
  }
  else {
    lpAddend = DAT_007d472c + 1;
    InterlockedIncrement(lpAddend);
    if (*lpAddend == -1) {
      InterlockedDecrement(lpAddend);
      goto LAB_005b8c9e;
    }
  }
  param_3 = piVar3;
  if (piVar3[3] == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    if (piVar3 != (int *)0x0) {
      InterlockedDecrement(piVar3 + 1);
    }
    return param_1;
  }
  local_4 = 0;
  FUN_005b7c10(local_10,param_2,piVar1,(int)&param_3);
  if (local_c == (void *)0x0) {
LAB_005b8d20:
    *(undefined4 *)(param_1 + 4) = 0;
    if (local_c == (void *)0x0) goto LAB_005b8ddb;
    piVar3 = (int *)(*(int *)(*(int *)((int)local_c + 4) + 4) + 4 + (int)local_c);
  }
  else {
    if ((param_6 != 0) && (piVar1 != (int *)0x0)) {
      (**(code **)*piVar1)(local_10);
    }
    if (local_c == (void *)0x0) goto LAB_005b8d20;
    uVar2 = (uint)(*(uint *)((int)local_c + 0xf4) < *(uint *)((int)local_c + 0xf8));
    if (*(uint *)((int)local_c + uVar2 * 4 + 0xf4) < DAT_007698c0) {
      uVar2 = 1 - uVar2;
      *(uint *)((int)local_c + uVar2 * 4 + 0xf4) = DAT_007698c0;
    }
    FUN_005b90a0(local_c,(float *)((int)local_c + uVar2 * 0x14 + 0xcc));
    *(void **)(param_1 + 4) = local_c;
    if (local_c == (void *)0x0) goto LAB_005b8ddb;
    InterlockedIncrement((LONG *)(*(int *)(*(int *)((int)local_c + 4) + 4) + 8 + (int)local_c));
    if (local_c == (void *)0x0) goto LAB_005b8ddb;
    piVar3 = (int *)(*(int *)(*(int *)((int)local_c + 4) + 4) + 4 + (int)local_c);
  }
  uVar2 = InterlockedDecrement(piVar3 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar3 + 0xc))();
    }
    FUN_0056f130();
  }
  local_c = (void *)0x0;
LAB_005b8ddb:
  if (param_3 != (int *)0x0) {
    InterlockedDecrement(param_3 + 1);
  }
  return param_1;
}

