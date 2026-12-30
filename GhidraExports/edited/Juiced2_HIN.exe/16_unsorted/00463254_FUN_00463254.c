// FUN_00463254 at 00463254

void __thiscall FUN_00463254(void *this,uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *unaff_ESI;
  uint in_XMM0_Da;
  
  unaff_ESI[(*unaff_ESI >> 0x13 & 7) * 0x43 + 0xd4] = (uint)this;
  unaff_ESI[(*unaff_ESI >> 0x13 & 7) * 0x43 + 0xd3] = param_1;
  unaff_ESI[(*unaff_ESI >> 0x13 & 7) * 0x43 + 0xd5] = param_2;
  unaff_ESI[(*unaff_ESI >> 0x13 & 7) * 0x43 + 0x114] = in_XMM0_Da;
  unaff_ESI[(*unaff_ESI >> 0x13 & 7) * 0x43 + 0x115] = param_3;
  iVar2 = 0;
  do {
    if (unaff_ESI[(*unaff_ESI >> 0x13 & 7) * 0x43 + iVar2 + 0xd6] != 0) {
      FUN_0056e3b0(unaff_ESI[(*unaff_ESI >> 0x13 & 7) * 0x43 + iVar2 + 0xd6]);
      unaff_ESI[(*unaff_ESI >> 0x13 & 7) * 0x43 + iVar2 + 0xd6] = 0;
    }
    if (unaff_ESI[(*unaff_ESI >> 0x13 & 7) * 0x43 + iVar2 + 0xf5] != 0) {
      FUN_0056e3b0(unaff_ESI[(*unaff_ESI >> 0x13 & 7) * 0x43 + iVar2 + 0xf5]);
      unaff_ESI[(*unaff_ESI >> 0x13 & 7) * 0x43 + iVar2 + 0xf5] = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1f);
  uVar1 = *unaff_ESI;
  *unaff_ESI = ((uVar1 & 0xfff80000) + 0x80000 ^ uVar1) & 0x380000 ^ uVar1;
  return;
}

