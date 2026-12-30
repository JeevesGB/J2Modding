// FUN_008d77a4 at 008d77a4

undefined4 __fastcall FUN_008d77a4(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x28);
    if (((*(int *)(param_1 + iVar1 * 0x168 + 0x270) != 0 ||
          *(int *)(param_1 + iVar1 * 0x168 + 0x274) != 0) &&
        ((param_1[iVar1 * 0x168 + 0x27c] & 1) != 0)) && (iVar1 = FUN_0090b4c4(iVar1), iVar1 != 0)) {
      uVar2 = FUN_008e0bfe(iVar1);
      uVar3 = FUN_008db9b8(iVar1);
      if (*(int *)(param_1 + 0x814) != 0) {
        return local_c;
      }
      if ((*param_1 & 8) == 0) {
        local_c = FUN_008d685d(*(undefined4 *)(param_1 + 0x28),uVar2 | uVar3);
      }
    }
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    if (3 < *(uint *)(param_1 + 0x28)) {
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
    }
    local_8 = local_8 + 1;
  } while (local_8 < 4);
  return local_c;
}

