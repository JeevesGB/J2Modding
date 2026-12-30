// FUN_004f3f5e at 004f3f5e

int __fastcall FUN_004f3f5e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_c;
  uint *local_8;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    local_c = 0;
    iVar2 = *(int *)(param_1 + 0x84) * 0x28 + *(int *)(param_1 + 0x40);
    iVar3 = *(int *)(iVar2 + 0x14) + *(int *)(param_1 + 0x18);
    uVar4 = (uint)*(ushort *)(iVar3 + 0xe);
    local_8 = (uint *)(iVar3 + 0x10 + (uint)*(ushort *)(iVar3 + 0xc) * 8);
    if (uVar4 != 0) {
      do {
        if ((int)*local_8 < 0) {
          return -0x7ffb44eb;
        }
        if ((*local_8 & 0x7fffffff) == 0x10) break;
        local_8 = local_8 + 2;
        local_c = local_c + 1;
      } while (local_c < uVar4);
    }
    if (local_c != uVar4) {
      uVar4 = local_8[1] & 0x7fffffff;
      do {
        iVar1 = uVar4 + 0x10 + iVar3;
        uVar4 = *(uint *)(iVar1 + 4) & 0x7fffffff;
        if (*(int *)(iVar2 + 0x10) - 0x18U < uVar4) {
          return -0x7ffb44eb;
        }
      } while ((*(uint *)(iVar1 + 4) & 0x80000000) != 0);
      iVar2 = FUN_004f3d69((*(uint *)(iVar1 + 4) & 0x7fffffff) + iVar3,iVar2);
      if (iVar2 != -0x7ffb44ea) {
        return iVar2;
      }
    }
  }
  return 0;
}

