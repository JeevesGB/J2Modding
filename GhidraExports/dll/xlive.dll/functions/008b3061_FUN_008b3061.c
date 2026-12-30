// FUN_008b3061 at 008b3061

void __fastcall FUN_008b3061(int param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  size_t local_1c;
  uint local_18;
  wchar_t local_14 [6];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = 0;
  puVar2 = (ushort *)(param_1 + 0x84);
  if (*puVar2 != 0) {
    local_18 = 0;
    puVar3 = (undefined4 *)(param_1 + 0xcc);
    do {
      if ((4 < local_18) || (*puVar2 == 0)) break;
      local_14[0] = L'\0';
      local_14[1] = L'\0';
      local_14[2] = L'\0';
      local_14[3] = L'\0';
      local_14[4] = L'\0';
      local_14[5] = 0;
      iVar1 = StringCchCopyNW((ushort *)local_14,6,puVar2,5);
      if (-1 < iVar1) {
        local_1c = 0;
        iVar1 = StringCchLengthW(local_14,6,&local_1c);
        uVar4 = local_1c;
        if (-1 < iVar1) {
          puVar2 = puVar2 + local_1c;
          if (local_1c != 0) {
            iVar1 = FUN_00883e75(*puVar3,local_14);
            if (-1 < iVar1) {
              if (5 < uVar4) {
                uVar4 = 5;
              }
              iVar1 = FUN_00885160(*puVar3,uVar4);
            }
          }
        }
      }
      local_18 = local_18 + 1;
      puVar3 = puVar3 + 1;
    } while (-1 < iVar1);
    if (-1 < iVar1) {
      if (4 < local_18) {
        local_18 = 4;
      }
      FUN_0093accb(*(undefined4 *)(param_1 + 0xcc + local_18 * 4),0xff);
    }
  }
  FUN_0045228a();
  return;
}

