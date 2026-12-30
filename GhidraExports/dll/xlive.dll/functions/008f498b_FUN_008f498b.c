// FUN_008f498b at 008f498b

int FUN_008f498b(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (((*(uint *)(param_1 + 0x28) & 0x10000) == 0) && (param_2[5] == 0)) {
    iVar2 = -0x7ff8d8b7;
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x2000) == 0) {
    piVar1 = (int *)param_2[1];
    if ((piVar1 == (int *)0x0) || (piVar1[4] == 0)) {
      *param_2 = 0;
    }
    else {
      *param_2 = piVar1[4];
    }
    do {
      if (*(uint *)(param_1 + 0x50) < *(uint *)(param_1 + 0x78)) {
LAB_008f4a18:
        if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
          iVar2 = FUN_00903cd8(param_1,param_2,0);
        }
        else {
          iVar2 = FUN_00905c81(param_1,param_2,0);
        }
LAB_008f4a6b:
        param_1 = iVar2;
        if (piVar1 == (int *)0x0) {
          return param_1;
        }
        piVar1[2] = 0;
        piVar1[1] = param_2[4];
        *piVar1 = param_1;
        if ((HANDLE)*param_2 == (HANDLE)0x0) {
          return param_1;
        }
        SetEvent((HANDLE)*param_2);
        return param_1;
      }
      if (piVar1 != (int *)0x0) {
        iVar2 = FUN_008f2de3(param_1,param_2);
        if (iVar2 == 0x103) {
          return 0x103;
        }
        if (iVar2 < 0) goto LAB_008f4a6b;
        goto LAB_008f4a18;
      }
      if (((*(uint *)(param_1 + 0x28) & 0x400000) != 0) || (*(int *)(param_1 + 0x44) != 0)) {
        FUN_008f1bef(0xffffffff,0x80000000);
        return -0x7ff8d8cd;
      }
      iVar2 = FUN_008f3169(param_1,2,*(undefined4 *)(param_1 + 0x70));
    } while (-1 < iVar2);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x54);
    if (-1 < iVar2) {
      iVar2 = -0x7ff8d8b6;
    }
  }
  return iVar2;
}

