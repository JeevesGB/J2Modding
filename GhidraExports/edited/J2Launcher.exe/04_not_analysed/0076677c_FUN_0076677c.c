// FUN_0076677c at 0076677c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_0076677c(int *param_1,int *param_2,undefined1 *param_3,byte *param_4,byte *param_5,int *param_6,
            int param_7,int param_8,int param_9,char param_10,char *param_11)

{
  int iVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  int local_10;
  int local_c;
  int local_8;
  
  pcVar2 = param_11;
  local_8 = 0x766787;
  iVar1 = *param_6;
  if ((param_11 == (char *)0x0) || (*param_11 == '\0')) {
    param_11 = (char *)iVar1;
    uVar4 = FUN_0076d15e(&param_11,&local_10,&local_c,&local_8,param_7);
    if (pcVar2 != (char *)0x0) {
      *(int *)(pcVar2 + 0x10) = local_8;
      *(int *)(pcVar2 + 0xc) = local_c;
      *(uint *)(pcVar2 + 4) = uVar4;
      *(int *)(pcVar2 + 8) = local_10;
      *(int *)(pcVar2 + 0x14) = (int)param_11 - iVar1;
      *pcVar2 = '\x01';
      if (((uVar4 & 0x81) == 0) && (param_7 < ((int)param_11 - iVar1) + local_10)) {
        FUN_00762a94(0xd,0x68,0x9b,s___crypto_asn1_tasn_dec_c_00c7fca0,0x4f8);
        *pcVar2 = '\0';
        return 0;
      }
    }
  }
  else {
    local_8 = *(int *)(param_11 + 0x10);
    local_10 = *(int *)(param_11 + 8);
    uVar4 = *(uint *)(param_11 + 4);
    local_c = *(int *)(param_11 + 0xc);
    param_11 = (char *)(iVar1 + *(int *)(param_11 + 0x14));
  }
  bVar3 = (byte)uVar4;
  if ((char)bVar3 < '\0') {
    FUN_00762a94(0xd,0x68,0x66,s___crypto_asn1_tasn_dec_c_00c7fca0,0x501);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
    }
    return 0;
  }
  if (-1 < param_8) {
    if ((param_8 != local_c) || (param_9 != local_8)) {
      if (param_10 == '\0') {
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        FUN_00762a94(0xd,0x68,0xa8,s___crypto_asn1_tasn_dec_c_00c7fca0,0x50e);
        return 0;
      }
      return 0xffffffff;
    }
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
    }
  }
  if ((uVar4 & 1) != 0) {
    local_10 = (iVar1 - (int)param_11) + param_7;
  }
  if (param_4 != (byte *)0x0) {
    *param_4 = bVar3 & 1;
  }
  if (param_5 != (byte *)0x0) {
    *param_5 = bVar3 & 0x20;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = local_10;
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = (undefined1)local_8;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_c;
  }
  *param_6 = (int)param_11;
  return 1;
}

