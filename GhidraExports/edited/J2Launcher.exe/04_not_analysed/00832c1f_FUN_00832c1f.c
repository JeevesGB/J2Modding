// FUN_00832c1f at 00832c1f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00832c1f(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  uint local_10;
  undefined4 uStack_8;
  
  uStack_8 = 0x832c2a;
  local_10 = 0;
  if (param_4 != 0) {
    do {
      bVar2 = (byte)local_10 & 7;
      uStack_8 = CONCAT13(-(((byte)(1 << (7 - bVar2 & 0x1f)) & *(byte *)((local_10 >> 3) + param_3))
                           != 0),(undefined3)uStack_8) & 0x80ffffff;
      iVar1 = *(int *)(param_1 + 0x60);
      FUN_00835327((int)&uStack_8 + 3,(int)&uStack_8 + 2,1,1,iVar1,iVar1 + 0x80,iVar1 + 0x100,
                   param_1 + 0x20,*(undefined4 *)(param_1 + 8));
      pbVar3 = (byte *)((local_10 >> 3) + param_2);
      local_10 = local_10 + 1;
      *pbVar3 = ~(byte)(0x80 >> bVar2) & *pbVar3 | (uStack_8._2_1_ & 0x80) >> bVar2;
    } while (local_10 < param_4);
  }
  return 1;
}

