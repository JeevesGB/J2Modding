// FUN_00832ea4 at 00832ea4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00832ea4(int param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint local_10;
  undefined4 uStack_8;
  
  uStack_8 = 0x832eaf;
  local_10 = 0;
  if (param_4 != 0) {
    do {
      bVar1 = (byte)local_10 & 7;
      uStack_8 = CONCAT13(-(((byte)(1 << (7 - bVar1 & 0x1f)) & *(byte *)((local_10 >> 3) + param_3))
                           != 0),(undefined3)uStack_8) & 0x80ffffff;
      FUN_00835e4b((int)&uStack_8 + 3,(int)&uStack_8 + 2,1,1,*(undefined4 *)(param_1 + 0x60),
                   param_1 + 0x20,*(undefined4 *)(param_1 + 8));
      pbVar2 = (byte *)((local_10 >> 3) + param_2);
      local_10 = local_10 + 1;
      *pbVar2 = ~(byte)(0x80 >> bVar1) & *pbVar2 | (uStack_8._2_1_ & 0x80) >> bVar1;
    } while (local_10 < param_4);
  }
  return 1;
}

