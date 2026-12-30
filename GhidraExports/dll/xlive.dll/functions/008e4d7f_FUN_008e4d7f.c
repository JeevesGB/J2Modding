// FUN_008e4d7f at 008e4d7f

int __fastcall FUN_008e4d7f(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined1 local_18 [8];
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_10 = 0;
  *(undefined4 *)(param_1 + 0x1f54) = 0;
  FUN_00982780(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),0,
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),0);
  iVar2 = FUN_00982a67(local_18);
  if ((-1 < iVar2) && (iVar2 = FUN_00982a47(&local_10), -1 < iVar2)) {
    puVar1 = (uint *)(param_1 + 0x2478);
    iVar2 = FUN_00982a47(puVar1);
    if (-1 < iVar2) {
      local_c = 0;
      if (*puVar1 != 0) {
        local_8 = param_1 + 0x2158;
        do {
          iVar2 = FUN_00982a67(local_8);
          if (iVar2 < 0) {
            return iVar2;
          }
          local_c = local_c + 1;
          local_8 = local_8 + 8;
        } while (local_c < *puVar1);
      }
      FUN_008e0fbc(local_18);
      *(undefined4 *)(param_1 + 0x1f48) = local_10;
      FUN_008e2fd1();
      iVar2 = 0;
    }
  }
  return iVar2;
}

