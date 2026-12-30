// FUN_0042255a at 0042255a

void FUN_0042255a(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *in_EAX;
  int iVar3;
  short *psVar4;
  float *pfVar5;
  undefined4 *unaff_ESI;
  int iVar6;
  undefined4 local_8;
  
  local_8 = CONCAT13(*in_EAX,CONCAT12(in_EAX[1],CONCAT11(in_EAX[2],in_EAX[3])));
  *unaff_ESI = local_8;
  iVar3 = FUN_0042235b();
  unaff_ESI[2] = *(undefined4 *)(iVar3 + 4);
  pfVar5 = (float *)(unaff_ESI + 10);
  unaff_ESI[3] = *(undefined4 *)(iVar3 + 8);
  psVar4 = (short *)(iVar3 + 0x20);
  iVar6 = 4;
  unaff_ESI[4] = *(undefined4 *)(iVar3 + 0xc);
  unaff_ESI[5] = *(undefined4 *)(iVar3 + 0x10);
  uVar1 = *(undefined4 *)(iVar3 + 0x18);
  uVar2 = *(undefined4 *)(iVar3 + 0x1c);
  unaff_ESI[6] = *(undefined4 *)(iVar3 + 0x14);
  unaff_ESI[7] = uVar1;
  unaff_ESI[8] = uVar2;
  do {
    *pfVar5 = (float)(int)*psVar4 * 0.007629511;
    psVar4 = psVar4 + 1;
    pfVar5 = pfVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  unaff_ESI[0x13] = (float)*(ushort *)(iVar3 + 0x28) * 0.22888532;
  unaff_ESI[0x14] = (float)(int)*(char *)(iVar3 + 0x2a) * 0.007874016;
  unaff_ESI[0x12] = (float)(int)*(char *)(iVar3 + 0x2b) * 0.007874016;
  *(undefined1 *)(unaff_ESI + 1) = *(undefined1 *)(iVar3 + 0x2c);
  unaff_ESI[0xf] = (float)*(byte *)(iVar3 + 0x2d) * 0.003921569;
  unaff_ESI[0x10] = (float)*(byte *)(iVar3 + 0x2e) * 0.003921569;
  unaff_ESI[0xe] = *(byte *)(iVar3 + 0x2f) & 1;
  unaff_ESI[0x11] = *(byte *)(iVar3 + 0x2f) >> 1 & 7;
  unaff_ESI[0x15] = (uint)(*(byte *)(iVar3 + 0x30) >> 7);
  unaff_ESI[0x16] = (float)(*(byte *)(iVar3 + 0x30) & 0x7f) * 0.007874016;
  return;
}

