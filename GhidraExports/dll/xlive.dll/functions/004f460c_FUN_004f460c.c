// FUN_004f460c at 004f460c

int __thiscall FUN_004f460c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_8;
  
  *(uint *)(param_1 + 0x58) = (uint)*(ushort *)(*(int *)(param_1 + 0x3c) + 6);
  iVar3 = *(int *)(param_1 + 0x3c) + 0xf8;
  uVar2 = 0;
  iVar1 = 0;
  local_8 = 0;
  *(int *)(param_1 + 0x40) = iVar3;
  if (*(int *)(param_1 + 0x58) == 0) {
    iVar1 = -0x7ffb44ef;
  }
  else if ((param_2 == 0) ||
          (iVar1 = FUN_004f40be(iVar3,*(int *)(param_1 + 0x58) * 0x28), -1 < iVar1)) {
    if (*(int *)(param_1 + 0x58) != 0) {
      iVar3 = *(int *)(param_1 + 0x40);
      do {
        iVar1 = FUN_004f448e(iVar3);
        if (iVar1 < 0) {
          return iVar1;
        }
        local_8 = local_8 + (uint)((*(uint *)(iVar3 + 0x24) & 0xc2000000) == 0x40000000);
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x28;
      } while (uVar2 < *(uint *)(param_1 + 0x58));
    }
    if ((*(int *)(param_1 + 8) != 0) && (local_8 == 0)) {
      iVar1 = -0x7ffb44ef;
    }
  }
  return iVar1;
}

