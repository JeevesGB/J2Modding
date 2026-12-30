// FUN_004f3e9a at 004f3e9a

int __thiscall FUN_004f3e9a(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_c;
  int local_8;
  
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x3c) + 6);
  local_c = 0;
  local_8 = 0;
  bVar2 = false;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x3c) + 0xf8;
  if ((*(int *)(param_1 + 8) == 0) ||
     ((iVar3 = FUN_004f3e26(&local_c,&local_8), -1 < iVar3 &&
      (iVar4 = FUN_004f2a59(local_8,local_c), -1 < iVar4)))) {
    uVar5 = (uint)uVar1;
    local_c = 0;
    if (uVar5 != 0) {
      local_8 = 0;
      do {
        iVar3 = *(int *)(param_1 + 0x40) + local_8;
        if ((*(uint *)(iVar3 + 0x24) & 0xc2000000) == 0x40000000) {
          iVar3 = FUN_004f3b9d(param_3,param_2,iVar3);
          if (iVar3 < 0) {
            return iVar3;
          }
          bVar2 = true;
        }
        else {
          iVar3 = FUN_004f3b13(param_3,param_2,iVar3);
          if (iVar3 < 0) {
            return iVar3;
          }
        }
        local_c = local_c + 1;
        local_8 = local_8 + 0x28;
      } while (local_c < uVar5);
      if (bVar2) {
        return iVar3;
      }
    }
    iVar3 = -0x7ffb44f0;
  }
  return iVar3;
}

