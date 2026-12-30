// FUN_009b6388 at 009b6388

undefined4 __thiscall FUN_009b6388(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  DWORD DVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  if ((*(int *)(param_1 + 0x14) == 1) &&
     (iVar5 = FUN_009b7143(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c)),
     iVar5 != 0)) {
    sVar1 = FUN_009b2737(CONCAT11(*(undefined1 *)(local_14 + 2),*(undefined1 *)(local_14 + 3)) &
                         0x3ff,*(undefined2 *)(param_1 + 0x274));
    sVar2 = FUN_009b32fa();
    if (((int)(short)(sVar1 - sVar2) < (int)(uint)*(ushort *)(param_1 + 0x328)) &&
       (((int)-(uint)*(ushort *)(param_1 + 0x328) < (int)(short)(sVar1 - sVar2) &&
        (iVar5 = FUN_009b8a18(sVar1), iVar5 != 0)))) {
      sVar2 = *(short *)(param_1 + 0x31a);
      sVar3 = FUN_009b2737(CONCAT11(*(undefined1 *)(local_14 + 4),*(undefined1 *)(local_14 + 5)) &
                           0x3ff,sVar2);
      uVar4 = sVar3 - sVar2;
      if ((-0x101 < (short)uVar4) && (uVar4 < 0x101)) {
        DVar6 = GetTickCount();
        *(DWORD *)(param_1 + 0x17c) = DVar6;
        if (-1 < (short)uVar4) {
          FUN_009b5e86(DVar6,sVar3,local_28,local_1c);
          FUN_009b482d(sVar3,*(byte *)(local_14 + 4) >> 2);
        }
        FUN_009b2e9c(*(byte *)(local_14 + 2) >> 5 & 3,DVar6);
        if (iVar5 != 1) {
          if (local_2c != 0) {
            FUN_009b2f18(sVar1,local_2c,local_18);
          }
          if (local_20 != 0) {
            uVar8 = FUN_009b77e1(sVar1,*(byte *)(local_14 + 2) & 0x10,
                                 *(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x20c),
                                 local_24);
            *(undefined8 *)(param_1 + 0x208) = uVar8;
            uVar7 = FUN_009b6290(param_2,local_24,local_20);
            return uVar7;
          }
        }
      }
    }
  }
  return 0;
}

