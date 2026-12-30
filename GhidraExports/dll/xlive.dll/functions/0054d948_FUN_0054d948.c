// FUN_0054d948 at 0054d948

undefined4 FUN_0054d948(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_48 [48];
  byte local_18;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_10 = -(uint)(**(char **)(param_1 + 4) != '\\') & 0xfffffffd;
  local_8 = 0x40;
  iVar1 = FUN_00549b3d(&local_10,local_48);
  if ((iVar1 < 0) || ((local_18 & 0x10) != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

