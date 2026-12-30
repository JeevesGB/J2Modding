// FUN_0042dc10 at 0042dc10

void FUN_0042dc10(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  char *pcVar5;
  undefined4 *unaff_EDI;
  uint local_108 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (param_3 != 0) {
    unaff_EDI[1] = &DAT_0071a860;
    unaff_EDI[0x25] = jet::public_interface::IInterface::vftable;
    unaff_EDI[0x26] = 0x4001;
  }
  *unaff_EDI = CGameModel::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = CGameModel::vftable;
  iVar2 = *(int *)(param_2 + 4);
  unaff_EDI[3] = iVar2;
  if (iVar2 != 0) {
    FUN_0042a26d();
  }
  unaff_EDI[5] = 0;
  unaff_EDI[6] = param_1;
  iVar2 = *(int *)(param_1 + 0x30);
  unaff_EDI[7] = iVar2;
  if (iVar2 != 0) {
    FUN_0056f0c0();
  }
  uVar3 = DAT_007940f0;
  unaff_EDI[0x23] = 0x3f800000;
  unaff_EDI[0x1e] = 0x3f800000;
  unaff_EDI[0x19] = 0x3f800000;
  unaff_EDI[0x21] = 0;
  unaff_EDI[0x1d] = 0;
  unaff_EDI[0x22] = 0;
  unaff_EDI[0x1a] = 0;
  unaff_EDI[0x1f] = 0;
  unaff_EDI[0x1b] = 0;
  unaff_EDI[0x24] = 0;
  unaff_EDI[0x20] = 0;
  unaff_EDI[0x1c] = 0;
  unaff_EDI[0x17] = 0;
  unaff_EDI[0x16] = uVar3;
  unaff_EDI[0xd] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[0x13] = 0;
  unaff_EDI[0x14] = 0;
  unaff_EDI[0x12] = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = unaff_EDI[0x13];
  unaff_EDI[10] = unaff_EDI[0x14];
  unaff_EDI[0xe] = 0;
  unaff_EDI[0xf] = unaff_EDI[9];
  unaff_EDI[0x10] = unaff_EDI[10];
  unaff_EDI[0x18] = 0;
  iVar2 = *(int *)(param_2 + 4);
  unaff_EDI[0x19] = 0x3f800000;
  unaff_EDI[0x1a] = 0;
  unaff_EDI[0x1b] = 0;
  unaff_EDI[0x1c] = 0;
  unaff_EDI[0x1d] = 0;
  unaff_EDI[0x1e] = 0x3f800000;
  unaff_EDI[0x1f] = 0;
  unaff_EDI[0x20] = 0;
  unaff_EDI[0x21] = 0;
  unaff_EDI[0x22] = 0;
  unaff_EDI[0x23] = 0x3f800000;
  unaff_EDI[0x24] = 0;
  pcVar5 = *(char **)(iVar2 + 0xfc);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "";
  }
  puVar4 = local_108;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    *(char *)puVar4 = cVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  } while (cVar1 != '\0');
  __strlwr((char *)local_108);
  puVar4 = FUN_006b94b0(local_108,"dead");
  if (puVar4 != (uint *)0x0) {
    unaff_EDI[0x18] = unaff_EDI[0x18] | 0x100;
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

