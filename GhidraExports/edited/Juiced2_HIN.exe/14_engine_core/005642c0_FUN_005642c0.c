// FUN_005642c0 at 005642c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_005642c0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *unaff_EDI;
  bool bVar5;
  
  if (param_5 != 0) {
    unaff_EDI[1] = &DAT_00738930;
    unaff_EDI[0x83] = jet::public_interface::IInterface::vftable;
    unaff_EDI[0x84] = 0x4001;
  }
  FUN_00546210(this,unaff_EDI,param_1,param_2,param_3,param_4,0);
  *unaff_EDI = uiTextGadget::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = uiTextGadget::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x208;
  param_5 = 1;
  puVar3 = unaff_EDI + 0x68;
  do {
    *puVar3 = 0;
    puVar3[-1] = 0;
    puVar3[1] = 0;
    FUN_0040c864(1);
    puVar1 = (undefined2 *)*puVar3;
    *puVar3 = puVar1 + 1;
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0;
    }
    puVar3 = puVar3 + 4;
    param_5 = param_5 + -1;
  } while (-1 < param_5);
  _DAT_007a0b34 = _DAT_007a0b34 + 1;
  unaff_EDI[0x70] = 0;
  unaff_EDI[0x6f] = 0;
  unaff_EDI[0x73] = 0;
  unaff_EDI[0x74] = 0;
  unaff_EDI[0x75] = 0;
  unaff_EDI[0x76] = 0;
  unaff_EDI[0x7d] = 0;
  unaff_EDI[5] = 2;
  if ((uint)unaff_EDI[((uint)unaff_EDI[0x6f] < (uint)unaff_EDI[0x70]) + 0x6f] < DAT_007698c0) {
    unaff_EDI[0x70 - (uint)((uint)unaff_EDI[0x6f] < (uint)unaff_EDI[0x70])] = DAT_007698c0;
  }
  FUN_0040c864(0x20);
  uVar4 = (uint)((uint)unaff_EDI[0x6f] < (uint)unaff_EDI[0x70]);
  if ((uint)unaff_EDI[uVar4 + 0x6f] < DAT_007698c0) {
    iVar2 = -uVar4;
    uVar4 = iVar2 + 1;
    unaff_EDI[iVar2 + 0x70] = DAT_007698c0;
  }
  unaff_EDI[uVar4 * 4 + 0x68] = unaff_EDI[uVar4 * 4 + 0x67];
  unaff_EDI[0x72] = 0xffffffff;
  unaff_EDI[0x53] = 0;
  unaff_EDI[0x54] = 0;
  *(undefined1 *)((int)unaff_EDI + 0x1cf) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 0x1ce) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 0x1cd) = 0xff;
  *(undefined1 *)(unaff_EDI + 0x73) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 0x1db) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 0x1da) = 0;
  *(undefined1 *)((int)unaff_EDI + 0x1d9) = 0;
  *(undefined1 *)(unaff_EDI + 0x76) = 0;
  *(ushort *)(unaff_EDI + 0x7e) = *(ushort *)(unaff_EDI + 0x7e) & 0xfffe;
  unaff_EDI[0x65] = 0;
  unaff_EDI[0x66] = 0;
  *(undefined1 *)((int)unaff_EDI + 0x1d7) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 0x1d6) = 0xfd;
  *(undefined1 *)((int)unaff_EDI + 0x1d5) = 0x9f;
  *(undefined1 *)(unaff_EDI + 0x75) = 0x43;
  unaff_EDI[0x77] = 0x3f800000;
  unaff_EDI[0x78] = 0x3f800000;
  unaff_EDI[0x7b] = 0x41200000;
  unaff_EDI[0x79] = 0;
  unaff_EDI[0x7a] = 0;
  unaff_EDI[0x7c] = 0;
  *(ushort *)(unaff_EDI + 0x7e) = *(ushort *)(unaff_EDI + 0x7e) & 0xff8d | 4;
  *(undefined1 *)((int)unaff_EDI + 0x1f7) = *(undefined1 *)((int)unaff_EDI + 0x1cf);
  *(undefined1 *)((int)unaff_EDI + 0x1f6) = *(undefined1 *)((int)unaff_EDI + 0x1ce);
  *(undefined1 *)((int)unaff_EDI + 0x1f5) = *(undefined1 *)((int)unaff_EDI + 0x1cd);
  *(undefined1 *)(unaff_EDI + 0x7d) = *(undefined1 *)(unaff_EDI + 0x73);
  *(ushort *)(unaff_EDI + 0x7e) = *(ushort *)(unaff_EDI + 0x7e) & 0xff77;
  bVar5 = DAT_007a0b9c != 0;
  unaff_EDI[0x12] = 0;
  unaff_EDI[0x7f] = 0xbf800000;
  unaff_EDI[0x80] = 0xbf800000;
  unaff_EDI[0x81] = 0;
  *(undefined1 *)(unaff_EDI + 0x5d) = 0;
  *(undefined1 *)(unaff_EDI + 0x55) = 0;
  if (bVar5) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar3 = FUN_0057c460();
  if (bVar5) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  puVar3 = (undefined4 *)FUN_00401063(0x2c,0x10,0,0,puVar3);
  if (puVar3 == (undefined4 *)0x0) {
    unaff_EDI[0x71] = 0;
    return;
  }
  puVar3[1] = 0xc1000000;
  puVar3[2] = 0xc1000000;
  puVar3[3] = 0x41200000;
  puVar3[4] = DAT_0078f2a4;
  puVar3[5] = 0x41000000;
  puVar3[7] = 0;
  puVar3[8] = 0;
  *puVar3 = 2;
  puVar3[6] = 1;
  puVar3[9] = 0x3f800000;
  puVar3[10] = 0x3f800000;
  unaff_EDI[0x71] = puVar3;
  return;
}

