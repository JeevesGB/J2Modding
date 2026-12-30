// FUN_009b4a13 at 009b4a13

/* WARNING: Removing unreachable block (ram,0x009b4bb7) */

undefined4 __thiscall FUN_009b4a13(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  DWORD DVar4;
  
  if ((((((*(int *)(param_1 + 0x14) != 2) && ((*(byte *)(param_1 + 0x364) & 1) != 0)) &&
        (iVar1 = FUN_009b15e5(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c)),
        iVar1 != 0)) &&
       ((iVar1 = FUN_009b2a6e(), iVar1 == *(int *)(param_1 + 0x160) &&
        (3 < (ushort)(uRam00000003 << 8 | (ushort)uRam00000003._1_1_))))) &&
      (((ushort)(uRam00000003 << 8 | (ushort)uRam00000003._1_1_) < 0x648 &&
       (((ushort)(uRam00000005 << 8 | (ushort)uRam00000005._1_1_) < 0x11 &&
        ((uRam00000007 & 0xff) != 0 || uRam00000007._1_1_ != 0)))))) &&
     (((ushort)(uRam00000007 << 8 | (ushort)uRam00000007._1_1_) < 0xea61 &&
      ((ushort)(uRam00000005 << 8 | (ushort)uRam00000005._1_1_) <=
       (ushort)(uRam00000007 << 8 | (ushort)uRam00000007._1_1_))))) {
    *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 2;
    uVar2 = FUN_009b2a44();
    *(undefined4 *)(param_1 + 0x168) = uVar2;
    if (*(int *)(param_1 + 0x14) == 0) {
      *(ushort *)(param_1 + 0x326) = uRam00000003 << 8 | uRam00000003 >> 8;
      *(ushort *)(param_1 + 0x31e) = uRam00000005 << 8 | uRam00000005 >> 8;
      *(ushort *)(param_1 + 800) = uRam00000007 << 8 | uRam00000007 >> 8;
      iVar3 = FUN_009b2a98();
      DVar4 = GetTickCount();
      iVar1 = *(int *)(param_1 + 0x164);
      if (DVar4 - iVar1 < (uint)(iVar3 - iVar1)) {
        iVar3 = iVar1;
      }
      FUN_009b3105(iVar3);
    }
  }
  return 0;
}

