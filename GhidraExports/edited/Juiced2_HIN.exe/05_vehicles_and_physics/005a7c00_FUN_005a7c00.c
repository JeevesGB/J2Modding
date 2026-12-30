// FUN_005a7c00 at 005a7c00

void FUN_005a7c00(short *param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = jet::Math::public_interface::ITelemetryChannel::vftable;
  unaff_EDI[0x12] = 0;
  unaff_EDI[0x13] = 0;
  unaff_EDI[0x14] = 0;
  unaff_EDI[0x15] = 0;
  unaff_EDI[0x16] = 0;
  unaff_EDI[0x17] = 0;
  unaff_EDI[0x18] = 0;
  unaff_EDI[0x19] = 0;
  unaff_EDI[0x1a] = 0;
  unaff_EDI[0x1b] = 0;
  FUN_005a8d80();
  unaff_EDI[0x1e] = 0;
  sVar1 = *param_1;
  psVar2 = (short *)(unaff_EDI + 2);
  for (iVar3 = 0x20; (sVar1 != 0 && (iVar3 != 0)); iVar3 = iVar3 + -1) {
    *psVar2 = *param_1;
    param_1 = param_1 + 1;
    psVar2 = psVar2 + 1;
    sVar1 = *param_1;
  }
  *psVar2 = 0;
  *(undefined2 *)((int)unaff_EDI + 0x46) = 0;
  unaff_EDI[0x1c] = 0;
  unaff_EDI[0x1d] = param_2;
  *(undefined1 *)((int)unaff_EDI + 0x7b) = param_3._3_1_;
  *(char *)((int)unaff_EDI + 0x79) = (char)((uint)param_3 >> 8);
  *(char *)(unaff_EDI + 0x1e) = (char)param_3;
  *(undefined1 *)((int)unaff_EDI + 0x7a) = param_3._2_1_;
  unaff_EDI[0x1f] = 0;
  return;
}

