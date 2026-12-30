// FUN_006d40eb at 006d40eb

ulonglong FUN_006d40eb(void)

{
  undefined1 auVar1 [12];
  uint uVar2;
  uint uVar3;
  uint in_XMM0_Da;
  uint in_XMM0_Db;
  uint in_XMM0_Dd;
  double dVar4;
  
  uVar3 = in_XMM0_Db >> 0xc;
  uVar2 = uVar3 & 0x7ffff;
  if (uVar2 - 0x3fb00 < 0x3bb) {
    return CONCAT44((uVar3 & 0xfffc) - 0xfb00,uVar2 - 0x3fb00);
  }
  if (uVar2 - 0x3febb < 0x41) {
    dVar4 = (double)((ulonglong)(in_XMM0_Db >> 6) << 0x26);
    auVar1._4_4_ = in_XMM0_Db;
    auVar1._0_4_ = in_XMM0_Da;
    auVar1._8_4_ = in_XMM0_Dd >> 0xc;
    return CONCAT44(((ushort)((ulonglong)
                              ((longlong)
                               SQRT((1.0 - dVar4 * dVar4) -
                                    ((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) + dVar4) *
                                    ((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) - dVar4)) << 2) >> 0x30
                             ) - 0xfec0) * 2,-(uint)(SUB121(auVar1 >> 0x3f,0) & 1)) &
           0xffffffff00008000;
  }
  if (uVar2 - 0x3c300 < 0x3800) {
    return CONCAT44(uVar3,uVar2 - 0x3c300);
  }
  if (uVar2 - 0x3fefc < 4) {
    return CONCAT44(uVar3,in_XMM0_Db >> 0x10) & 0xffffffff00008000;
  }
  if (uVar2 < 0x3ff00) {
    return CONCAT44(uVar3,uVar3) & 0xffffffff0007ffff;
  }
  uVar3 = 0x3ff00000 - (in_XMM0_Db & 0x7fffffff) | in_XMM0_Da;
  if (uVar3 != 0) {
    if ((int)(((in_XMM0_Db & 0x7fffffff) + 0x80100000) - (uint)(in_XMM0_Da == 0)) < 0) {
      return CONCAT44(0x7ff0,uVar3);
    }
    return CONCAT44(in_XMM0_Da - 1,uVar3);
  }
  return (ulonglong)(uint)((int)in_XMM0_Db >> 0x1f) << 0x20;
}

