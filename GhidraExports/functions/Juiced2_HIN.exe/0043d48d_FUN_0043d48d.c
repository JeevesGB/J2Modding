// FUN_0043d48d at 0043d48d

undefined4 FUN_0043d48d(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *extraout_ECX;
  void *this;
  uint local_1c [4];
  undefined4 local_c;
  
  iVar4 = param_1;
  if ((*(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x3c) == 0) ||
     (*(int *)(DAT_007a0c80 + (uint)*(byte *)(DAT_007a0c80 + 0x800) * 4) == 0)) {
    bVar3 = false;
  }
  else {
    param_1 = CONCAT13(*(byte *)(DAT_007a0c80 + 0x800),(undefined3)param_1);
    bVar3 = true;
  }
  if ((bVar3) && (param_1._3_1_ != '$')) {
    local_c = 1;
    FUN_0047f22c(*(int *)(iVar4 + 0xdc) + 0x5c);
    iVar2 = *(int *)(iVar4 + 0xd8);
    iVar5 = FUN_0043db95((void *)((int)&param_1 + 3),iVar4,*(int *)(iVar2 + 0x1c4));
    *(int *)(iVar4 + 300) = iVar5;
    this = extraout_ECX;
    if (param_1._3_1_ == '\x1b') {
      param_1 = CONCAT13(*(undefined1 *)(*(int *)(iVar2 + 0x1c4) + 0x11c + iVar4),
                         (undefined3)param_1);
      iVar5 = FUN_0043db95((void *)((int)&param_1 + 3),iVar4,*(int *)(iVar2 + 0x1c4));
      if (iVar5 == 0xe) {
        FUN_00554cd0();
        *(undefined4 *)(iVar4 + 0xf0) = 0;
        *(undefined4 *)(iVar4 + 0xf4) = 0;
        FUN_00401917(*(uint **)(*(int *)(DAT_007a08e8 + 0x3f0) +
                               *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x28) * 4));
        return 1;
      }
      uVar1 = *(undefined1 *)(*(int *)(iVar2 + 0x1c4) + 0x11c + iVar4);
      this = (void *)CONCAT31((int3)((uint)*(int *)(iVar2 + 0x1c4) >> 8),uVar1);
      param_1 = CONCAT13(uVar1,(undefined3)param_1);
      *(int *)(iVar4 + 300) = iVar5;
    }
    if (*(int *)(iVar4 + 300) == 0xe) {
      FUN_0043d633(this,iVar4,(byte *)((int)&param_1 + 3));
      FUN_0043d6d8((undefined1 *)((int)&param_1 + 3));
      return 1;
    }
    FUN_00554cd0();
    FUN_0040c436(local_1c);
    FUN_00553e50(*(int *)(iVar4 + 0xd4));
    FUN_00433521();
    FUN_0040c515(local_1c);
    FUN_005649e0();
    param_1 = 0;
    FUN_0047f22c(*(int *)(iVar4 + 0xdc) + 0x5c);
    if (local_1c[0] != 0) {
      FUN_0056e3b0(local_1c[0]);
    }
  }
  return 0;
}

