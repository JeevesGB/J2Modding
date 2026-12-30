// FUN_008e4f99 at 008e4f99

int __fastcall FUN_008e4f99(int param_1)

{
  int iVar1;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  local_10 = 0;
  local_14 = 0;
  local_c = 0;
  *(undefined4 *)(param_1 + 0x2154) = 0;
  FUN_00982780(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),0,
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),0);
  iVar1 = FUN_00982a67(param_1 + 8000);
  if ((((-1 < iVar1) && (iVar1 = FUN_00982a47(&local_10), -1 < iVar1)) &&
      (iVar1 = FUN_00982a47(&local_14), -1 < iVar1)) &&
     ((iVar1 = FUN_00982a47(param_1 + 0x2150), -1 < iVar1 &&
      (iVar1 = FUN_00982a47(&local_c), -1 < iVar1)))) {
    *(undefined4 *)(param_1 + 0x214c) = local_c;
    local_8 = 0;
    if (*(ushort *)(local_10 + 0x34) != 0) {
      do {
        if (*(char *)(*(int *)(local_10 + 0x38) + (local_8 & 0xffff) * 4) == (char)local_14) {
          iVar1 = (uint)*(ushort *)(*(int *)(local_10 + 0x38) + 2 + (local_8 & 0xffff) * 4) +
                  *(int *)(local_10 + 0x3c);
          iVar1 = MultiByteToWideChar(0,0,(LPCSTR)(iVar1 + 0xc),*(int *)(iVar1 + 8),
                                      (LPWSTR)(param_1 + 0x1f48),0xff);
          *(int *)(param_1 + 0x2148) = iVar1;
          *(undefined2 *)(param_1 + 0x2144) = 0;
          if (iVar1 != 0) {
            *(int *)(param_1 + 0x2148) = iVar1 + -1;
          }
          break;
        }
        local_8 = local_8 + 1;
      } while ((ushort)local_8 < *(ushort *)(local_10 + 0x34));
    }
    iVar1 = 0;
  }
  return iVar1;
}

