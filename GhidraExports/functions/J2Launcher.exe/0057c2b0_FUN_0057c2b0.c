// FUN_0057c2b0 at 0057c2b0

undefined4 __fastcall FUN_0057c2b0(int *param_1)

{
  byte *in_EAX;
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *unaff_EBX;
  int iVar4;
  byte local_4c [4];
  byte local_48;
  byte local_47;
  
  if ((*param_1 < 6) && (0x100 < *param_1)) {
    return 0xffffffff;
  }
  local_4c[2] = *in_EAX;
  local_48 = in_EAX[1];
  local_4c[1] = in_EAX[2];
  local_47 = in_EAX[3];
  local_4c[0] = in_EAX[4];
  local_4c[3] = in_EAX[5];
  pbVar3 = local_4c;
  iVar1 = FUN_0057b990();
  uVar2 = 0xa1;
  iVar4 = 6;
  do {
    *pbVar3 = *pbVar3 ^ (byte)uVar2;
    uVar2 = (uint)(ushort)((ushort)(byte)(uVar2 >> 8) | (&DAT_00ad3420)[uVar2 & 0x1ff]);
    pbVar3 = pbVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (iVar1 == 0) {
    *unaff_EBX = local_4c[0];
    unaff_EBX[2] = local_4c[2];
    unaff_EBX[1] = local_4c[1];
    unaff_EBX[3] = local_4c[3];
    return 0;
  }
  return 0xfffffffe;
}

