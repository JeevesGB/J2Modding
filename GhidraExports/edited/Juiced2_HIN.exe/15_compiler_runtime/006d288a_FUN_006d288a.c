// FUN_006d288a at 006d288a

void FUN_006d288a(void)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  ulonglong uVar4;
  undefined1 in_XMM0 [16];
  undefined1 auVar5 [16];
  double dVar6;
  
  dVar3 = in_XMM0._0_8_;
  auVar5 = in_XMM0;
  while( true ) {
    uVar4 = auVar5._0_8_;
    uVar1 = (uint)(ushort)(auVar5._6_2_ >> 4);
    dVar6 = (double)(uVar4 & 0xfffff80000000 | 0x3ff0000000000000);
    auVar5._8_8_ = ((double)(uVar4 & 0xfffffffffffff | 0x3ff0000000000000) - dVar6) *
                   *(double *)
                    (&UNK_0073eee8 +
                    (SUB82((double)(uVar4 & 0xfffffffffffff | 0x3ff0000000000000) +
                           4398046511103.0073,0) & 0x7f0)) +
                   (dVar6 * *(double *)
                             (&UNK_0073eee8 +
                             (SUB82((double)(uVar4 & 0xfffffffffffff | 0x3ff0000000000000) +
                                    4398046511103.0073,0) & 0x7f0)) - 0.43359375);
    uVar2 = uVar1 - 1;
    if (uVar2 < 0x7fe) {
      return;
    }
    if (dVar3 == 0.0) {
      return;
    }
    if (uVar2 != 0xffffffff) break;
    auVar5._0_8_ = dVar3 * 4503599627370496.0;
  }
  if (uVar2 < 0x7ff) {
    if ((double)((ulonglong)dVar3 & 0xfffffffffffff | 0x3ff0000000000000) == 1.0) {
      return;
    }
    return;
  }
  if ((0x7fe < (uVar1 & 0x7ff)) && (in_XMM0._0_4_ != 0 || ((ulonglong)dVar3 & 0xfffff00000000) != 0)
     ) {
    return;
  }
  return;
}

