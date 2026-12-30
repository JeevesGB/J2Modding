// FUN_0046a417 at 0046a417

undefined4 * __fastcall FUN_0046a417(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  FUN_0045ee60();
  FUN_0046d594(param_1 + 0x38);
  FUN_0046a66b((undefined2 *)(param_1 + 0x2d4));
  param_1[0x962] = 0;
  param_1[0x967] = 0;
  param_1[0x968] = 0;
  puVar4 = param_1 + 0x952;
  for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0xffff;
  FUN_00570060((char *)(param_1 + 0x31),"JUICED 2K7");
  param_1[0x34] = 0;
  uVar6 = 0;
  puVar3 = param_1 + 0x16;
  do {
    *puVar3 = *puVar3 & 0xfffe0040 | uVar6 & 0x3f | 0x40;
    uVar6 = uVar6 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)uVar6 < 0x13);
  puVar4 = param_1 + 0x13;
  iVar5 = 3;
  do {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined1 *)((int)param_1 + 0x259d) = 0;
  *(undefined1 *)((int)param_1 + 0x259f) = 0xff;
  *(undefined1 *)((int)param_1 + 0x259e) = 0xff;
  *(undefined1 *)(param_1 + 0x967) = 0xff;
  *(undefined1 *)((int)param_1 + 0x25a3) = 0xff;
  *(undefined1 *)((int)param_1 + 0x25a2) = 0xff;
  *(undefined1 *)((int)param_1 + 0x25a1) = 0xff;
  *(undefined1 *)(param_1 + 0x968) = 0;
  param_1[0x971] = param_1[0x971] & 0xffffffc7;
  *(undefined1 *)((int)param_1 + 0x258b) = 0xff;
  *(undefined1 *)((int)param_1 + 0x258a) = 0x80;
  *(undefined1 *)((int)param_1 + 0x2589) = 0x80;
  *(undefined1 *)(param_1 + 0x962) = 0x80;
  param_1[0x971] = param_1[0x971] & 0xfffffffd;
  param_1[0x966] = 0x3dcccccd;
  param_1[0x963] = 0;
  param_1[0x964] = 0;
  param_1[0x965] = 0;
  param_1[0x971] = param_1[0x971] & 0xfffffffe;
  param_1[0x96b] = 0;
  param_1[0x96c] = 0;
  param_1[0x969] = 0xc0000000;
  param_1[0x96a] = 0x3f000000;
  param_1[0x96d] = 0x3f800000;
  *param_1 = 0;
  param_1[0x951] = 0;
  param_1[0x96e] = 0;
  FUN_0046d5c4();
  uVar2 = DAT_0078bae4;
  uVar1 = DAT_0078b7d8;
  param_1[0x970] = 0xffffffff;
  param_1[0x37] = param_1[0x37] & 0xfffffffe;
  *(byte *)(param_1 + 0x36) = *(byte *)(param_1 + 0x36) & 0x80;
  param_1[0x38] = param_1;
  param_1[0x96f] = 1;
  param_1[0x2c] = 0x3f800000;
  param_1[0x2a] = 0x3ee66666;
  param_1[0x29] = uVar1;
  param_1[0x2b] = uVar2;
  param_1[0x30] = 0x3f800000;
  param_1[0x2e] = 0x3ee66666;
  param_1[0x2d] = uVar1;
  param_1[0x2f] = uVar2;
  uVar6 = FUN_004010f2();
  param_1[0x2d3] = 0;
  param_1[0x35] = uVar6;
  FUN_004010f2();
  FUN_0045eeec(param_1 + 1);
  FUN_0046b080((int)param_1);
  param_1[0x971] = param_1[0x971] & 0xfffffffb;
  return param_1;
}

