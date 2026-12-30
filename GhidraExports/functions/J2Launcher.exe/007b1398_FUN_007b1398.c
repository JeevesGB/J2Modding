// FUN_007b1398 at 007b1398

undefined4 FUN_007b1398(void)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  undefined1 *unaff_EBX;
  uint uVar3;
  undefined1 local_20 [16];
  void *local_10;
  void *local_c;
  int local_8;
  
  if (unaff_EBX == (undefined1 *)0x0) {
    return 0;
  }
  _memset(unaff_EBX,0,0x10);
  *unaff_EBX = 1;
  _memset(local_20,0,0x10);
  iVar1 = FUN_007b12ac(local_20,0x10);
  if (iVar1 != 0) {
    FUN_007b1326(local_20,0x10,unaff_EBX + 1);
  }
  _memset(local_20,0,0x10);
  iVar1 = FUN_007b10ef(local_20,0x10);
  if (iVar1 != 0) {
    FUN_007b1326(local_20,0x10,unaff_EBX + 2);
  }
  iVar1 = FUN_007b119f();
  local_8 = iVar1;
  if (0 < iVar1) {
    uVar3 = iVar1 << 4;
    local_10 = operator_new(uVar3);
    _memset(local_10,0,uVar3);
    iVar2 = FUN_007b11cf(local_10,uVar3);
    if (iVar2 != 0) {
      if (2 < iVar1) {
        local_8 = 2;
      }
      iVar1 = 0;
      if (0 < local_8) {
        local_c = local_10;
        do {
          FUN_007b1326(local_c,0x10,unaff_EBX + iVar1 + 4);
          local_c = (void *)((int)local_c + 0x10);
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_8);
      }
    }
    _free(local_10);
  }
  iVar1 = FUN_007b0fac();
  local_8 = iVar1;
  if (0 < iVar1) {
    uVar3 = iVar1 * 6;
    local_c = operator_new(uVar3);
    _memset(local_c,0,uVar3);
    iVar2 = FUN_007b0fcc(local_c,uVar3,0);
    if (iVar2 != 0) {
      if (4 < iVar1) {
        local_8 = 4;
        iVar1 = 4;
      }
      iVar2 = 0;
      if (0 < iVar1) {
        local_10 = local_c;
        do {
          FUN_007b1326(local_10,6,unaff_EBX + iVar2 + 6);
          local_10 = (void *)((int)local_10 + 6);
          iVar2 = iVar2 + 1;
        } while (iVar2 < local_8);
      }
    }
    _free(local_c);
  }
  FUN_007b0e24();
  _Dst = operator_new(4);
  _memset(_Dst,0,4);
  iVar1 = FUN_007b0ead(_Dst,4,1,1);
  if (iVar1 != 0) {
    FUN_007b1326(_Dst,4,unaff_EBX + 10);
  }
  _free(_Dst);
  iVar1 = FUN_007b0e58(0);
  if (0 < iVar1) {
    uVar3 = iVar1 << 2;
    local_8 = iVar1;
    local_c = operator_new(uVar3);
    _memset(local_c,0,uVar3);
    iVar2 = FUN_007b0ead(local_c,uVar3,0,0);
    if (iVar2 != 0) {
      if (2 < iVar1) {
        local_8 = 2;
      }
      iVar1 = 0;
      if (0 < local_8) {
        local_10 = local_c;
        do {
          FUN_007b1326(local_10,4,unaff_EBX + iVar1 + 0xc);
          local_10 = (void *)((int)local_10 + 4);
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_8);
      }
    }
    _free(local_c);
  }
  return 1;
}

