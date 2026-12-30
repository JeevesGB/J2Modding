// FUN_009b60d4 at 009b60d4

undefined4 __thiscall FUN_009b60d4(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 uVar6;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 0x14) == 1) &&
     (iVar4 = FUN_009b7214(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c)),
     iVar4 != 0)) {
    sVar1 = *(short *)(param_1 + 0x31a);
    sVar2 = FUN_009b2737(CONCAT11(*(undefined1 *)(local_8 + 4),*(undefined1 *)(local_8 + 5)) & 0x3ff
                         ,sVar1);
    uVar3 = sVar2 - sVar1;
    if ((-0x101 < (short)uVar3) && (uVar3 < 0x101)) {
      DVar5 = GetTickCount();
      *(DWORD *)(param_1 + 0x17c) = DVar5;
      if (-1 < (short)uVar3) {
        FUN_009b5e86(DVar5,sVar2,local_10,local_c);
        FUN_009b482d(sVar2,*(byte *)(local_8 + 4) >> 2);
      }
      if ((*(byte *)(local_8 + 3) & 1) == 0) {
        if ((*(byte *)(param_1 + 0x364) & 0x80) != 0) {
          iVar4 = FUN_009b2a19();
          if (*(int *)(param_1 + 0x170) == iVar4) {
            FUN_009b26e7(DVar5);
          }
          else {
            *(undefined4 *)(param_1 + 0x178) = 0;
          }
        }
      }
      else {
        uVar6 = FUN_009b2a19();
        *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 0x20;
        *(undefined4 *)(param_1 + 0x174) = uVar6;
      }
    }
  }
  return 0;
}

