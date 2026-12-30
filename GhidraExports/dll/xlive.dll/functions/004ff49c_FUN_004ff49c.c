// FUN_004ff49c at 004ff49c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004ff49c(void)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_20;
  uint local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 local_10;
  undefined4 local_e;
  undefined2 uStack_a;
  char local_8 [4];
  
  local_20 = 0;
  local_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  if ((_DAT_00a6e9a8 & 6) == 0) {
    return 0;
  }
  if (DAT_00a6e30c != (code *)0x0) {
    iVar1 = (*DAT_00a6e30c)(0,&local_20);
    uVar5 = _DAT_00a6e9a8;
    if (iVar1 == 0) {
      if (((_DAT_00a6e9a8 & 4) != 0) &&
         (_DAT_00a6e9a8 = _DAT_00a6e9a8 & 0xfffffffb, (uVar5 & 2) == 0)) {
        _DAT_00a6e9a8 = _DAT_00a6e9a8 | 2;
        FUN_0055835d(1);
      }
      if ((local_1c >> 10 & 1) == DAT_00a6ea90) {
        if (((((DAT_00a6ea90 == 1) && (DAT_00a6ea8c == 0)) &&
             (DVar3 = GetTickCount(), 2000 < DVar3 - _DAT_00a6ea88)) &&
            ((iVar1 = XInputGetBatteryInformation(0,0,local_8), iVar1 == 0 && (local_8[0] != '\x01')
             ))) && ((DAT_00a71140 == 1 && (DAT_00a6ea8c = 1, (_DAT_00a6e9a8 & 1) != 0)))) {
          uVar2 = 1;
LAB_004ff5cc:
          FUN_0055628c(0,0,uVar2);
        }
      }
      else if (DAT_00a6ea90 == 0) {
        DAT_00a6ea90 = 1;
        DAT_00a6ea8c = 0;
        _DAT_00a6ea88 = GetTickCount();
      }
      else {
        DAT_00a6ea90 = 0;
        if (((DAT_00a6ea8c == 0) && (DAT_00a71140 == 1)) && ((_DAT_00a6e9a8 & 1) != 0)) {
          uVar2 = FUN_0054cbf7(0);
          FUN_0054c250(0x52,1);
          FUN_0054cc52(uVar2);
          uVar2 = 0;
          goto LAB_004ff5cc;
        }
      }
    }
    else if ((iVar1 == 0x48f) && (_DAT_00a6e9a8 = _DAT_00a6e9a8 & 0xfffffffb, (uVar5 & 2) != 0)) {
      _DAT_00a6e9a8 = uVar5 & 0xfffffff9;
      FUN_0055835d(0);
    }
  }
  if (DAT_00a6e9d8 == 0) {
    return 0;
  }
  if ((_DAT_00a6e9a8 & 1) == 0) {
    return 0;
  }
  local_10 = 0;
  local_e = 0;
  uStack_a = 0;
  uVar4 = XInputGetKeystroke(0,0,&local_10);
  uVar5 = _DAT_00a6e9a8;
  if (uVar4 == 0) {
    FUN_004fe988();
    FUN_005454fe(DAT_00a6e8d0);
    uVar5 = FUN_0093ada3(&local_10);
    FUN_00545517();
    FUN_004fe9a0();
    return uVar5;
  }
  if (uVar4 == 0x48f) {
    _DAT_00a6e9a8 = _DAT_00a6e9a8 & 0xfffffffb;
    if ((uVar5 & 2) == 0) goto LAB_004ff68b;
    _DAT_00a6e9a8 = uVar5 & 0xfffffff9;
    FUN_0055835d(0);
  }
  if ((int)uVar4 < 1) {
    return uVar4;
  }
LAB_004ff68b:
  return uVar4 & 0xffff | 0x80070000;
}

