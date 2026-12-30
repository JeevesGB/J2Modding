// FUN_004e8b85 at 004e8b85

void __thiscall FUN_004e8b85(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this_00;
  void *this_01;
  void *this_02;
  undefined1 auStack_6c [4];
  int local_68;
  uint local_64;
  uint local_60;
  void *local_54;
  int local_50;
  undefined4 local_44;
  int *local_40;
  int local_3c [12];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_6c;
  local_44 = param_1;
  uVar1 = FUN_0056a1a0("menu_part",0);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  uVar1 = FUN_0056a1a0("menu_price",0);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  uVar1 = FUN_0056a1a0("total",0);
  *(undefined4 *)((int)this + 0x18) = uVar1;
  FUN_00554130(*(int *)((int)this + 0xc));
  FUN_00554130(*(int *)((int)this + 0x14));
  local_68 = 0;
  this_00 = extraout_ECX;
  do {
    local_40 = &DAT_007aa08c + local_68 * 4;
    if (-1 < *local_40) {
      FUN_00407ccd(this_00,(&DAT_007aa090)[local_68 * 4]);
      FUN_0040c3eb(&local_54);
      FUN_004683ce(*(int *)(DAT_007a08e8 + 0x84));
      FUN_0040c3eb(local_3c);
      iVar2 = local_68;
      FUN_0040c436(&local_64);
      if (iVar2 == 0x12) {
        local_60 = local_64;
        FUN_0040c515(&local_64);
      }
      FUN_00554d50(*(int *)((int)this + 0xc),"","Gadget_Screen_HalfTitle",
                   -(uint)((local_60 - local_64 & 0xfffffffe) != 0) & local_64,(float)iVar2,
                   (char *)0x0,0,-1);
      FUN_004e8adb();
      FUN_00554d50(*(int *)((int)this + 0x14),"","Gadget_Screen_HalfTitleRF",
                   -(uint)((local_50 - (int)local_54 & 0xfffffffeU) != 0) & (uint)local_54,0,
                   (char *)0x0,0,-1);
      FUN_004e8adb();
      if (local_64 != 0) {
        FUN_0056e3b0(local_64);
      }
      if (local_3c[0] != 0) {
        FUN_0056e3b0(local_3c[0]);
      }
      this_00 = local_54;
      if (local_54 != (void *)0x0) {
        FUN_0056e3b0((int)local_54);
        this_00 = extraout_ECX_00;
      }
    }
    local_68 = local_68 + 1;
  } while (local_68 < 0x1f);
  iVar2 = __stricmp(&DAT_007aa320,(char *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) + 0xc4));
  if ((iVar2 != 0) ||
     (DAT_007aa32c != *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) + 0xd0))) {
    FUN_0040c436(&local_64);
    FUN_00554d50(*(int *)((int)this + 0xc),"","Gadget_Screen_HalfTitle",
                 -(uint)((local_60 - local_64 & 0xfffffffe) != 0) & local_64,0x41f80000,(char *)0x0,
                 0,-1);
    FUN_004e8adb();
    FUN_00407ccd(this_01,0);
    FUN_0040c3eb(&local_54);
    FUN_00554d50(*(int *)((int)this + 0x14),"","Gadget_Screen_HalfTitleRF",
                 -(uint)((local_50 - (int)local_54 & 0xfffffffeU) != 0) & (uint)local_54,0,
                 (char *)0x0,0,-1);
    FUN_004e8adb();
    if (local_54 != (void *)0x0) {
      FUN_0056e3b0((int)local_54);
    }
    if (local_64 != 0) {
      FUN_0056e3b0(local_64);
    }
  }
  iVar2 = FUN_004e9c7c(-1);
  FUN_00407ccd(this_02,iVar2);
  FUN_00564960();
  uVar1 = FUN_0056a1a0("EMPTY_TEXT1",0);
  *(undefined4 *)((int)this + 0x1c) = uVar1;
  uVar1 = FUN_0056a1a0("EMPTY_TEXT2",0);
  *(undefined4 *)((int)this + 0x20) = uVar1;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  iVar2 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar2);
  __security_check_cookie(local_c ^ (uint)auStack_6c);
  return;
}

