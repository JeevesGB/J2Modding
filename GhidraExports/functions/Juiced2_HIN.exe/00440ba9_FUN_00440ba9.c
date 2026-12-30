// FUN_00440ba9 at 00440ba9

undefined4 FUN_00440ba9(void)

{
  int iVar1;
  int iVar2;
  void *this;
  int iVar3;
  undefined1 local_28 [4];
  int local_24;
  char *local_20;
  int local_1c;
  uint local_18 [5];
  
  iVar3 = 0;
  local_1c = FUN_0056a1a0("Menu",0);
  FUN_0040c3c2(local_18);
  iVar2 = DAT_007987e0;
  iVar1 = *(int *)(DAT_007987e0 + 0xc);
  FUN_00554130(local_1c);
  local_24 = 0;
  local_20 = s_ConvoIdle_0076d8cc;
  do {
    if (*(int *)(local_20 + 0x84) == (*(int *)(*(int *)(iVar2 + 8) + 0x24) << 0x19) >> 0x1c) {
      FUN_00444caf(local_18);
      FUN_0040c4c2(local_18);
      FUN_0040c4c2(local_18);
      if (*(int *)(*(int *)(iVar1 + 0xc) + 0xc + iVar3) != 0) {
        FUN_0040c4c2(local_18);
      }
      FUN_0040c4c2(local_18);
      FUN_00407d83(this,*(int *)(*(int *)(iVar1 + 0xc) + 4 + iVar3),(int)local_28);
      FUN_0040c4c2(local_18);
      FUN_0040c4c2(local_18);
      FUN_005545b0((void *)0x0,local_1c,local_18,(float)local_24);
    }
    local_24 = local_24 + 1;
    local_20 = local_20 + 0x94;
    iVar3 = iVar3 + 0x1e8;
  } while (local_24 < 0x8a);
  local_20 = (char *)0x0;
  FUN_0047f22c(local_1c + 0x5c);
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

