// FUN_009b6014 at 009b6014

undefined4 __thiscall FUN_009b6014(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  DWORD DVar5;
  uint uVar6;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 0x14) == 1) &&
     (iVar4 = FUN_009b71ce(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c)),
     iVar4 != 0)) {
    sVar1 = *(short *)(param_1 + 0x31a);
    uVar2 = FUN_009b2737(CONCAT11(*(undefined1 *)(local_8 + 4),*(undefined1 *)(local_8 + 5)) & 0x3ff
                         ,sVar1);
    uVar3 = uVar2 - sVar1;
    if ((-0x101 < (short)uVar3) && (uVar3 < 0x101)) {
      DVar5 = GetTickCount();
      *(DWORD *)(param_1 + 0x17c) = DVar5;
      if (-1 < (short)uVar3) {
        uVar6 = (uint)uVar2;
        DVar5 = GetTickCount();
        FUN_009b5e86(DVar5,uVar6,local_10,local_c);
        FUN_009b482d((uint)uVar2,*(byte *)(local_8 + 4) >> 2);
      }
    }
  }
  return 0;
}

