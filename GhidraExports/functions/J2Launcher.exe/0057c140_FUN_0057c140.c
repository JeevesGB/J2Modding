// FUN_0057c140 at 0057c140

int FUN_0057c140(char *param_1,char *param_2)

{
  char *in_EAX;
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte local_10 [4];
  char local_c;
  byte local_b;
  char local_a;
  char local_9;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  char local_4;
  char local_3;
  char local_2;
  
  local_a = *in_EAX;
  local_c = in_EAX[1];
  local_2 = in_EAX[2];
  local_6 = in_EAX[4];
  local_8 = in_EAX[3];
  local_4 = in_EAX[6];
  local_10[1] = in_EAX[5];
  local_7 = in_EAX[7];
  local_10[2] = in_EAX[8];
  local_9 = in_EAX[9];
  local_3 = in_EAX[10];
  local_10[0] = in_EAX[0xb];
  local_10[3] = in_EAX[0xc];
  local_5 = in_EAX[0xd];
  local_b = in_EAX[0xe];
  if (((((local_10[0] == 0) && (local_10[1] == '\0')) && (local_10[2] == '\0')) &&
      (((local_10[3] == '\0' && (local_c == '\0')) &&
       ((local_b == 0 && ((local_a == '\0' && (local_9 == '\0')))))))) &&
     ((local_8 == '\0' &&
      (((((local_7 == '\0' && (local_6 == '\0')) && (local_5 == '\0')) &&
        ((local_4 == '\0' && (local_3 == '\0')))) && (local_2 == '\0')))))) {
    return -3;
  }
  pbVar4 = local_10;
  iVar1 = FUN_0057b990();
  uVar3 = 1;
  iVar5 = 0xf;
  do {
    bVar2 = (byte)uVar3;
    uVar3 = (uint)(ushort)((ushort)(byte)(uVar3 >> 8) | (&DAT_00ad3420)[uVar3 & 0x1ff]);
    *pbVar4 = *pbVar4 ^ bVar2;
    pbVar4 = pbVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (iVar1 == 0) {
    *param_1 = local_c;
    *param_2 = local_8;
    param_2[1] = local_7;
    return (uint)local_b << 3;
  }
  return -2;
}

