// FUN_00422456 at 00422456

void FUN_00422456(void)

{
  float *pfVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  ulonglong uVar5;
  
  *unaff_ESI = *unaff_EDI;
  iVar4 = 4;
  puVar3 = unaff_ESI + 8;
  unaff_ESI[1] = unaff_EDI[2];
  pfVar1 = (float *)(unaff_EDI + 10);
  unaff_ESI[2] = unaff_EDI[3];
  unaff_ESI[3] = unaff_EDI[4];
  unaff_ESI[4] = unaff_EDI[5];
  unaff_ESI[5] = unaff_EDI[6];
  unaff_ESI[6] = unaff_EDI[7];
  unaff_ESI[7] = unaff_EDI[8];
  do {
    *(short *)puVar3 = (short)(int)(*pfVar1 * 131.07);
    pfVar1 = pfVar1 + 1;
    puVar3 = (undefined4 *)((int)puVar3 + 2);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(short *)(unaff_ESI + 10) = (short)(int)((float)unaff_EDI[0x13] * 4.369);
  *(char *)((int)unaff_ESI + 0x2a) = (char)(int)((float)unaff_EDI[0x14] * 127.0);
  *(char *)((int)unaff_ESI + 0x2b) = (char)(int)((float)unaff_EDI[0x12] * 127.0);
  *(undefined1 *)(unaff_ESI + 0xb) = *(undefined1 *)(unaff_EDI + 1);
  *(char *)((int)unaff_ESI + 0x2d) = (char)(int)((float)unaff_EDI[0xf] * 255.0);
  *(char *)((int)unaff_ESI + 0x2e) = (char)(int)((float)unaff_EDI[0x10] * 255.0);
  *(byte *)((int)unaff_ESI + 0x2f) =
       *(byte *)((int)unaff_ESI + 0x2f) ^
       (*(byte *)(unaff_EDI + 0xe) ^ *(byte *)((int)unaff_ESI + 0x2f)) & 1;
  *(byte *)((int)unaff_ESI + 0x2f) =
       (*(char *)(unaff_EDI + 0x11) * '\x02' ^ *(byte *)((int)unaff_ESI + 0x2f)) & 0xe ^
       *(byte *)((int)unaff_ESI + 0x2f);
  uVar5 = FUN_006bc496();
  uVar2 = (uint)uVar5;
  if (0x7f < uVar2) {
    uVar2 = 0x7f;
  }
  *(byte *)(unaff_ESI + 0xc) = *(char *)(unaff_EDI + 0x15) << 7 | (byte)uVar2;
  FUN_0042235b();
  return;
}

