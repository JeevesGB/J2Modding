// FUN_008ea843 at 008ea843

int __fastcall FUN_008ea843(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 local_58;
  undefined2 local_56;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [8];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined2 local_34;
  undefined4 local_32;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined2 local_24;
  undefined4 local_22;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_14 = FUN_008d96c4(&local_18);
  iVar2 = FUN_00984dea(&local_10,&local_c,&local_8);
  if (-1 < iVar2) {
    if (local_18 < local_10) {
      iVar2 = -0x7ff8ff86;
    }
    else if (local_10 < (uint)(local_8 + local_c)) {
      iVar2 = -0x7ff8ff91;
    }
    else {
      local_50 = 0;
      local_1c = (local_10 - local_8) + local_14;
      local_58 = 2;
      local_56 = 1;
      local_4c = *(undefined4 *)(param_1 + 8000);
      local_48 = *(undefined4 *)(param_1 + 0x1f44);
      iVar3 = local_1c - local_c;
      local_54 = 0xf;
      iVar2 = FUN_00973c94(local_44);
      iVar1 = local_14;
      if (iVar2 == 0) {
        local_24 = *(undefined2 *)(param_1 + 0x1f48);
        local_22 = *(undefined4 *)(param_1 + 0x1f4c);
        local_3c = 0;
        uStack_38 = 0;
        local_34 = 0;
        local_2c = 0;
        uStack_28 = 0;
        local_32 = 0;
        iVar2 = FUN_00985759(*(undefined4 *)(param_1 + 8000),*(undefined4 *)(param_1 + 0x1f44),
                             &local_58,&local_24,&local_3c,0,0,&local_2c,0x198,param_1 + 0x1f5c,
                             param_1,local_14,local_10,iVar3,local_c,local_1c,local_8);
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

