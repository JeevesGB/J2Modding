// FUN_00570800 at 00570800

void FUN_00570800(void)

{
  undefined1 auVar1 [16];
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined1 local_30 [8];
  int iStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  iVar2 = DAT_0078f3a0 + -1;
  bVar4 = DAT_0078f3a0 < 0;
  DAT_0078f3a0 = iVar2;
  if (bVar4) {
    uVar3 = _rand();
    _local_30 = (undefined1  [16])0x0;
    _local_20 = 0;
    local_18 = 0;
    DAT_0078f3a0 = (-(uint)((uVar3 & 1) != 0) & 0xffffff69) + 0x98;
    uVar3 = _rand();
    auVar1._12_4_ = 0;
    auVar1._0_12_ = stack0xffffffd4;
    _local_30 = auVar1 << 0x20;
    if ((uVar3 & 1) != 0) {
      local_20 = 0x800;
      uStack_24 = 0x78;
      SendInput(1,(LPINPUT)local_30,0x1c);
      return;
    }
    local_20 = 1;
    uVar3 = _rand();
    local_30._4_4_ = (-(uint)((uVar3 & 1) != 0) & 0x14) - 10;
    uVar3 = _rand();
    iStack_28 = (-(uint)((uVar3 & 1) != 0) & 0x14) - 10;
    SendInput(1,(LPINPUT)local_30,0x1c);
  }
  return;
}

