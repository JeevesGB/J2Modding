// FUN_004f2dbe at 004f2dbe

int __fastcall FUN_004f2dbe(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = *(uint *)(param_1 + 0xf8);
  iVar1 = 0;
  local_c = 0;
  if (local_8 == 0) {
    iVar1 = 0;
  }
  else {
    do {
      local_10 = 0;
      FUN_004f2c5a(*(undefined4 *)(param_1 + 0xf4),&local_c,&local_8);
      if (local_c < local_8) {
        iVar1 = FUN_004f2ba2(*(int *)(param_1 + 0xf4) + local_c,&local_10);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_004f1172(param_1 + 0x198,local_10,*(undefined4 *)(param_1 + 0x48));
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      local_c = local_8;
      bVar2 = local_8 < *(uint *)(param_1 + 0xf8);
      local_8 = (uint)*(ushort *)(param_1 + 0xf8);
    } while (bVar2);
  }
  return iVar1;
}

