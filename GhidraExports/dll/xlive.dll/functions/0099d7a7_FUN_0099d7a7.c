// FUN_0099d7a7 at 0099d7a7

int __fastcall FUN_0099d7a7(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_c = 0;
  iVar2 = (**(code **)(*(int *)*param_1 + 8))(0,&local_24,0x18,&local_c);
  if (-1 < iVar2) {
    if (local_c == 0x18) {
      if (local_24 == 0x58444246) {
        *(undefined1 *)((int)param_1 + 5) = 0;
      }
      else if (local_24 == 0x46424458) {
        *(undefined1 *)((int)param_1 + 5) = 1;
      }
      if (*(char *)((int)param_1 + 5) != '\0') {
        local_24 = local_24 >> 0x18 | (local_24 & 0xff0000) >> 8 | (local_24 & 0xff00) << 8 |
                   local_24 << 0x18;
        local_20 = local_20 >> 0x18 | (local_20 & 0xff0000) >> 8 | (local_20 & 0xff00) << 8 |
                   local_20 << 0x18;
        local_1c = local_1c >> 0x18 | (local_1c & 0xff0000) >> 8 | (local_1c & 0xff00) << 8 |
                   local_1c << 0x18;
        local_14 = local_14 >> 0x18 | (local_14 & 0xff0000) >> 8 | (local_14 & 0xff00) << 8 |
                   local_14 << 0x18;
        local_10 = local_10 >> 0x18 | (local_10 & 0xff0000) >> 8 | (local_10 & 0xff00) << 8 |
                   local_10 << 0x18;
        local_18 = local_18 >> 0x18 | (local_18 & 0xff0000) >> 8 | (local_18 & 0xff00) << 8 |
                   local_18 << 0x18;
      }
      if ((local_24 == 0x58444246) && ((ushort)(local_20 >> 0x10) < 2)) {
        puVar1 = *(undefined4 **)*param_1;
        local_8 = local_1c;
        uVar3 = FUN_0099d352(local_1c,local_14);
        iVar2 = (*(code *)*puVar1)(uVar3);
        if (-1 < iVar2) {
          iVar2 = FUN_0099d745();
        }
      }
      else {
        iVar2 = -0x7fffbffb;
      }
    }
    else {
      iVar2 = -0x7fffbffb;
    }
  }
  return iVar2;
}

