// FUN_0058eab0 at 0058eab0

undefined4 __fastcall FUN_0058eab0(int param_1)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 *local_4;
  
  iVar2 = *(int *)(*(int *)(in_EAX + 0x16c) + 0x80);
  if (((iVar2 == 0) && (iVar2 = *(int *)(*(int *)(in_EAX + 0x16c) + 0xf4), iVar2 == 0)) ||
     (*(int *)(param_1 + 4) == 0 && *(int *)(param_1 + 8) == 0)) {
    return 0;
  }
  uVar1 = (uint)DAT_007adbe4;
  DAT_007adbe4 = DAT_007adbe4 + 1;
  local_4 = (undefined4 *)((uint)*(ushort *)(DAT_007adbe0 + uVar1 * 2) * 0x30 + DAT_007adbd8);
  if (*(int *)(param_1 + 0x44) == -1) {
    local_4[2] = *(undefined4 *)(param_1 + 4);
    local_4[3] = *(undefined4 *)(param_1 + 8);
    iVar2 = Ordinal_5336(iVar2,1,local_4 + 2,local_4 + 5);
  }
  else {
    *local_4 = *(undefined4 *)(*(int *)(param_1 + 0x44) * 0x50 + DAT_007adba4);
    iVar2 = Ordinal_5325(iVar2,1,local_4,local_4 + 5);
  }
  if (iVar2 != 0x3e5) {
    FUN_005932a0();
    if (iVar2 != 0) {
      FUN_004320d2();
    }
    return 1;
  }
  FUN_005932e0(&local_4);
  return 1;
}

