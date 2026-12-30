// FUN_00653120 at 00653120

char * FUN_00653120(char *param_1,undefined4 param_2,int *param_3)

{
  LONG *lpAddend;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  char *unaff_retaddr;
  int *local_e4;
  undefined1 local_e0 [212];
  int *piStack_c;
  int *local_8;
  
  FUN_006548d0();
  piVar4 = (int *)FUN_006530d0();
  piVar2 = (int *)*piVar4;
  piVar3 = local_8;
  if (piVar2 != local_8) {
    if (piVar2 != (int *)0x0) {
      InterlockedIncrement(piVar2 + 1);
    }
    piVar2 = local_8;
    piVar3 = (int *)*piVar4;
    if (local_8 != (int *)0x0) {
      lpAddend = local_8 + 1;
      local_8 = (int *)*piVar4;
      uVar5 = InterlockedDecrement(lpAddend);
      piVar3 = local_8;
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
        piVar3 = local_8;
      }
    }
  }
  local_8 = piVar3;
  piVar2 = local_e4;
  if (local_e4 != (int *)0x0) {
    uVar5 = InterlockedDecrement(local_e4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar6 = FUN_00637a30(param_3,local_e0,(int *)&local_e4);
  if (iVar6 == 0) {
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    FUN_0064bae0();
    return param_1;
  }
  (**(code **)*local_e4)(0);
  if (piStack_c != (int *)0x0) {
    InterlockedIncrement(piStack_c + 1);
  }
  iVar6 = 0xc - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)piStack_c + iVar6] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  piVar2 = (int *)(*(int *)(local_e4[1] + 4) + 4 + (int)local_e4);
  uVar5 = InterlockedDecrement(piVar2 + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  *(int **)unaff_retaddr = piStack_c;
  if (piStack_c != (int *)0x0) {
    InterlockedIncrement(piStack_c + 1);
    uVar5 = InterlockedDecrement(piStack_c + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piStack_c + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0064bae0();
  return unaff_retaddr;
}

