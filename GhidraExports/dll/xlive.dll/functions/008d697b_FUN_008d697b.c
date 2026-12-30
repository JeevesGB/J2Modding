// FUN_008d697b at 008d697b

int __fastcall FUN_008d697b(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 0x81c) != 0) {
    if (*(int *)(param_1 + 0x81c) != 1) {
      return 0;
    }
    iVar3 = 0x1500f0;
    if (*(int *)(param_1 + 0x818) < 0) {
      iVar3 = *(int *)(param_1 + 0x818);
    }
    if (*(int *)(param_1 + 0x858) != 0) {
      FUN_008d6184();
      *(int *)(param_1 + 0x858) = 0;
    }
    *(undefined4 *)(param_1 + 0x814) = 0;
    puVar1 = (uint *)(*(int *)(param_1 + 0x854) * 0x168 + 0x27c + param_1);
    *puVar1 = *puVar1 & 0xfffffffd;
    return iVar3;
  }
  if (*(int *)(param_1 + 0x85c) == 0x3e5) {
    return 0;
  }
  iVar3 = Ordinal_1082((int *)(param_1 + 0x85c));
  if (-1 < iVar3) {
    iVar2 = *(int *)(param_1 + 0x858);
    iVar3 = FUN_008d5a70(*(undefined4 *)(iVar2 + 8),&local_8);
    if (iVar3 == 0) {
      iVar3 = -0x7ff8fadb;
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x2a);
      if (-1 < iVar3) {
        FUN_0090b4f0(local_8,*(undefined4 *)(iVar2 + 0x3e),*(undefined4 *)(iVar2 + 0x3a));
        FUN_008d5e8e(local_8,*(undefined2 *)(iVar2 + 0x28),*(undefined2 *)(iVar2 + 0x34),
                     *(undefined4 *)(iVar2 + 0x42));
        goto LAB_008d6a67;
      }
    }
  }
  SetLastError(0xd);
  if (-1 < iVar3) {
    iVar3 = -0x7fffbffb;
  }
  *(int *)(param_1 + 0x818) = iVar3;
LAB_008d6a67:
  *(undefined4 *)(param_1 + 0x81c) = 1;
  return 0;
}

