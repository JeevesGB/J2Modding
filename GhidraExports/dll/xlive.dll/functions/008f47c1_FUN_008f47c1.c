// FUN_008f47c1 at 008f47c1

int FUN_008f47c1(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24 [2];
  int local_1c;
  int *local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_c = (int *)0x0;
  if ((uVar1 & 0x800) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      return -0x7ff8d8da;
    }
  }
  else if ((uVar1 & 0x10000) == 0) {
    return -0x7ff8d8b7;
  }
  if ((uVar1 & 0x4000) == 0) {
    piVar2 = (int *)param_2[1];
    if ((piVar2 == (int *)0x0) || (piVar2[4] == 0)) {
      *param_2 = 0;
    }
    else {
      *param_2 = piVar2[4];
    }
    iVar3 = FUN_008f1d12();
    if ((iVar3 != 0) && (piVar2 == (int *)0x0)) {
      if ((*(uint *)(param_1 + 0x28) & 0x400000) == 0) {
        FUN_008f1c91(1,*(undefined4 *)(param_1 + 8));
        param_2[2] = param_2[2] | 0x80000000;
        param_2[1] = (int)&local_38;
        *param_2 = local_1c;
        local_c = local_24;
      }
      else if (((*(uint *)(param_1 + 0x28) & 0x800) == 0) || (*(byte *)(param_1 + 0xa0) < 7)) {
        return -0x7ff8d8cd;
      }
    }
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      iVar3 = FUN_00903aad(param_1,param_2,local_c);
    }
    else {
      iVar3 = FUN_009055c7(param_1,param_2,local_c);
    }
    if (iVar3 == 0x103) {
      if (piVar2 == (int *)0x0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
        FUN_008f1c16(*param_2,*(undefined4 *)(param_1 + 0x74));
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
        FUN_008f0cd4(local_8);
        if (local_38 == 0x103) {
          FUN_008f31fd(param_1,local_2c,
                       (-(uint)((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) & 0xffffffea) +
                       0x8007274c,0);
        }
        iVar3 = *local_c;
        piVar2 = (int *)local_c[1];
        *piVar2 = iVar3;
        *(int **)(iVar3 + 4) = piVar2;
        FUN_008f15a5();
        *(undefined4 *)param_2[3] = local_34;
        param_2[2] = local_30;
        param_1 = local_38;
        iVar3 = param_1;
      }
    }
    else if (piVar2 != (int *)0x0) {
      piVar2[2] = param_2[2];
      piVar2[1] = *(int *)param_2[3];
      *piVar2 = iVar3;
      if ((HANDLE)*param_2 != (HANDLE)0x0) {
        SetEvent((HANDLE)*param_2);
      }
    }
    param_1 = iVar3;
    if (local_c != (int *)0x0) {
      Ordinal_5251(local_1c);
    }
  }
  else {
    param_1 = *(int *)(param_1 + 0x54);
    if (-1 < param_1) {
      param_1 = -0x7ff8d8b6;
    }
  }
  return param_1;
}

