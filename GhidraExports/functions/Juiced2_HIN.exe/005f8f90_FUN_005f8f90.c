// FUN_005f8f90 at 005f8f90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_005f8f90(int *param_1,int param_2)

{
  LONG *lpAddend;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = param_1;
  param_1[1] = 0;
  *param_1 = param_2;
  param_1 = DAT_007d472c;
  if (DAT_007d472c == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    lpAddend = DAT_007d472c + 1;
    InterlockedIncrement(lpAddend);
    if (*lpAddend == -1) {
      InterlockedDecrement(lpAddend);
      param_1 = (int *)0x0;
    }
  }
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  local_20 = 0xc44f8000;
  local_1c = 0xc7c34f80;
  local_18 = DAT_00772ba8;
  piVar3 = FUN_006251a0(&param_2,&local_20,0x42f00000,0x41a00000,_DAT_0078f28c,&local_14,1);
  iVar1 = *piVar3;
  if (iVar1 != piVar2[1]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = piVar2[1];
    piVar2[1] = *piVar3;
    if (iVar1 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar4 = InterlockedDecrement(piVar3 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_2 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    param_2 = 0;
  }
  if (param_1 != (int *)0x0) {
    InterlockedDecrement(param_1 + 1);
  }
  return piVar2;
}

