// FUN_004ffcea at 004ffcea

undefined4 FUN_004ffcea(int param_1)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((DAT_00a6e9b4 == 0) || ((*(ushort *)(param_1 + 0x12) & 0x100) != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((*(uint *)(param_1 + 0xc) != (uint)(ushort)DAT_00a6e9ac) || (bVar1)) {
    uVar5 = 0;
  }
  else {
    uVar2 = GetKeyState(0x12);
    uVar7 = DAT_00a6e9b0 >> 5;
    uVar3 = GetKeyState(0x11);
    uVar6 = DAT_00a6e9b0 >> 4;
    uVar4 = GetKeyState(0x10);
    if ((((uint)(uVar2 >> 0xf) == (uVar7 & 1)) && ((uint)(uVar3 >> 0xf) == (uVar6 & 1))) &&
       ((uint)(uVar4 >> 0xf) == (DAT_00a6e9b0 >> 3 & 1))) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}

