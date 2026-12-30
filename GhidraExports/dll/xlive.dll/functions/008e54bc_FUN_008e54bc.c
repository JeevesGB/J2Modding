// FUN_008e54bc at 008e54bc

int __thiscall FUN_008e54bc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x1f48);
  uVar3 = FUN_008e2f1e(iVar1);
  iVar2 = *(int *)(param_1 + 0x2480);
  local_c = FUN_008d96c4(&local_18);
  iVar4 = FUN_00984d1b(&local_8,&local_14,&local_10);
  if (-1 < iVar4) {
    if (local_18 < local_8) {
      iVar4 = -0x7ff8ff86;
    }
    else if (local_8 < (uint)(local_14 + local_10)) {
      iVar4 = -0x7ff8ff91;
    }
    else {
      iVar4 = (local_8 - local_10) + local_c;
      iVar4 = FUN_009852b7((uVar3 & 0xffff) + 0x1c + iVar2 * 8,*(undefined4 *)(param_1 + 8000),
                           *(undefined4 *)(param_1 + 0x1f44),*(undefined4 *)(iVar1 + 0x1c),
                           *(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 8),
                           *(undefined2 *)(param_1 + 0x2480),uVar3 & 0xffff,param_1 + 0x2160,
                           iVar1 + 0x10c8,param_1,local_c,local_8,iVar4 - local_14,local_14,iVar4,
                           local_10);
      if (-1 < iVar4) {
        *param_2 = local_c;
      }
    }
  }
  return iVar4;
}

