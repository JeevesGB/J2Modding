// FUN_0069bdb0 at 0069bdb0

uint FUN_0069bdb0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *unaff_EDI;
  
  if ((unaff_EDI == (int *)0x0) ||
     (puVar1 = (undefined4 *)unaff_EDI[7], puVar1 == (undefined4 *)0x0)) {
    return 0xfffffffe;
  }
  if ((unaff_EDI[3] == 0) || ((*unaff_EDI == 0 && (unaff_EDI[1] != 0)))) {
    unaff_EDI[6] = (int)PTR_s_stream_error_00768424;
    return 0xfffffffe;
  }
  if (unaff_EDI[4] == 0) {
    unaff_EDI[6] = (int)PTR_s_buffer_error_00768430;
    return 0xfffffffb;
  }
  *puVar1 = unaff_EDI;
  puVar1[8] = 4;
  if (puVar1[1] == 0x2a) {
    uVar2 = puVar1[0x1f] + -1 >> 1;
    if (3 < uVar2) {
      uVar2 = 3;
    }
    uVar2 = (puVar1[10] + -8) * 0x1000 + 0x800U | uVar2 << 6;
    if (puVar1[0x19] != 0) {
      uVar2 = uVar2 | 0x20;
    }
    puVar1[1] = 0x71;
    FUN_0069bd30((uVar2 / 0x1f + 1) * 0x1f);
    if (puVar1[0x19] != 0) {
      FUN_0069bd30((uint)*(ushort *)((int)unaff_EDI + 0x32));
      FUN_0069bd30((uint)*(ushort *)(unaff_EDI + 0xc));
    }
    unaff_EDI[0xc] = 1;
  }
  if ((puVar1[5] != 0) && (FUN_0069bd60(), unaff_EDI[4] == 0)) goto LAB_0069bf4f;
  if (puVar1[1] == 0x29a) {
    if (unaff_EDI[1] != 0) {
      unaff_EDI[6] = (int)PTR_s_buffer_error_00768430;
      return 0xfffffffb;
    }
LAB_0069beb4:
    if ((puVar1[0x1b] == 0) && (puVar1[1] == 0x29a)) goto LAB_0069bf10;
  }
  else if (unaff_EDI[1] == 0) goto LAB_0069beb4;
  iVar3 = (*(code *)(&PTR_FUN_00716618)[puVar1[0x1f] * 3])();
  if ((iVar3 == 2) || (iVar3 == 3)) {
    puVar1[1] = 0x29a;
  }
  if ((iVar3 != 0) && (iVar3 != 2)) {
    if (iVar3 == 1) {
      FUN_0069e8a0((void *)0x0,(void *)0x0,0);
      FUN_0069bd60();
      if (unaff_EDI[4] == 0) goto LAB_0069bf4f;
    }
LAB_0069bf10:
    if (puVar1[6] == 0) {
      FUN_0069bd30((uint)*(ushort *)((int)unaff_EDI + 0x32));
      FUN_0069bd30((uint)*(ushort *)(unaff_EDI + 0xc));
      FUN_0069bd60();
      puVar1[6] = 0xffffffff;
      return (uint)(puVar1[5] == 0);
    }
    return 1;
  }
  if (unaff_EDI[4] != 0) {
    return 0;
  }
LAB_0069bf4f:
  puVar1[8] = 0xffffffff;
  return 0;
}

