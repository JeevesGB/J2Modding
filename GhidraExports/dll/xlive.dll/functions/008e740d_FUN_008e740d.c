// FUN_008e740d at 008e740d

int __fastcall FUN_008e740d(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 local_50;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [8];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined2 local_2c;
  undefined4 local_2a;
  undefined2 local_24;
  undefined4 local_22;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_14 = FUN_008d96c4(&local_18);
  iVar2 = FUN_00984e7e(&local_10,&local_c,&local_8);
  if (-1 < iVar2) {
    if (local_18 < local_10) {
      iVar2 = -0x7ff8ff86;
    }
    else if (local_10 < (uint)(local_8 + local_c)) {
      iVar2 = -0x7ff8ff91;
    }
    else {
      local_48 = 0;
      local_1c = (local_10 - local_8) + local_14;
      local_50 = 4;
      local_4e = 1;
      local_44 = *(undefined4 *)(param_1 + 8000);
      local_40 = *(undefined4 *)(param_1 + 0x1f44);
      iVar3 = local_1c - local_c;
      local_4c = 0xf;
      iVar2 = FUN_00973c94(local_3c);
      iVar1 = local_14;
      if (iVar2 == 0) {
        local_24 = *(undefined2 *)(param_1 + 0x1f48);
        local_22 = *(undefined4 *)(param_1 + 0x1f4c);
        local_34 = 0;
        uStack_30 = 0;
        local_2a = 0;
        local_2c = 0;
        iVar2 = FUN_0098589e(*(undefined4 *)(param_1 + 8000),*(undefined4 *)(param_1 + 0x1f44),
                             &local_50,&local_24,&local_34,*(int *)(param_1 + 0x1f50),
                             *(int *)(param_1 + 0x1f50) + -1 + *(int *)(param_1 + 0x1f54),
                             *(undefined4 *)(*(int *)(param_1 + 8) + 0x30),
                             *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),param_1,local_14,local_10
                             ,iVar3,local_c,local_1c,local_8);
        if (-1 < iVar2) {
          *(int *)(param_1 + 0x1f58) = iVar1;
          *(undefined4 *)(param_1 + 0x10) = 6;
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}

