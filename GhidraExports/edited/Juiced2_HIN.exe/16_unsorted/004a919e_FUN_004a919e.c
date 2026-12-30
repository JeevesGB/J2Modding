// FUN_004a919e at 004a919e

void FUN_004a919e(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint local_10;
  uint local_8;
  
  iVar4 = param_1;
  fVar3 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  local_8 = 0;
  if ((*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60)) / 0x4c != 0) {
    param_1 = 0;
    do {
      piVar2 = (int *)(param_1 + 0x24 + *(int *)(iVar4 + 0x60));
      local_10 = 0;
      if ((piVar2[1] - *piVar2) / 0x74 != 0) {
        do {
          FUN_0044f03f(fVar3);
          piVar2 = (int *)(param_1 + 0x24 + *(int *)(iVar4 + 0x60));
          local_10 = local_10 + 1;
        } while (local_10 < (uint)((piVar2[1] - *piVar2) / 0x74));
      }
      iVar5 = 0;
      if ((param_2 != 0) && (iVar1 = param_1 + *(int *)(iVar4 + 0x60), *(int *)(iVar1 + 0x20) == 0))
      {
        local_10 = 0;
        if (local_8 == *(uint *)(iVar4 + 0x30)) {
          if ((*(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x24)) / 0x74 != 0) {
            do {
              FUN_00418ad5(*(int *)(iVar5 + 0x10 + *(int *)(iVar1 + 0x24)));
              local_10 = local_10 + 1;
              iVar5 = iVar5 + 0x74;
            } while (local_10 < (uint)((*(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x24)) / 0x74));
          }
        }
        else if ((*(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x24)) / 0x74 != 0) {
          do {
            FUN_00418ad5(*(int *)(*(int *)(iVar1 + 0x24) + 0x10 + iVar5));
            local_10 = local_10 + 1;
            iVar5 = iVar5 + 0x74;
          } while (local_10 < (uint)((*(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x24)) / 0x74));
        }
      }
      local_8 = local_8 + 1;
      param_1 = param_1 + 0x4c;
    } while (local_8 < (uint)((*(int *)(iVar4 + 100) - *(int *)(iVar4 + 0x60)) / 0x4c));
  }
  return;
}

