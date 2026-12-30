// FUN_004f2f93 at 004f2f93

void FUN_004f2f93(int param_1,int param_2)

{
  char cVar1;
  wint_t wVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char local_14;
  char local_13;
  char local_12;
  char local_11;
  char local_10;
  char local_f;
  char local_e;
  char local_d;
  undefined1 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_14 = (DAT_00a6e044 ^ 0x44) + 0xb5;
  local_13 = (DAT_00a6e045 ^ 0x44) + 0xb5;
  local_12 = (DAT_00a6e046 ^ 0x44) + 0xb5;
  local_11 = (DAT_00a6e047 ^ 0x44) + 0xb5;
  local_10 = (DAT_00a6e048 ^ 0x44) + 0xb5;
  local_f = (DAT_00a6e049 ^ 0x44) + 0xb5;
  local_e = (DAT_00a6e04a ^ 0x44) + 0xb5;
  uVar5 = 0;
  local_d = (DAT_00a6e04b ^ 0x44) + 0xb5;
  local_c = 0;
  iVar3 = FUN_004f0c41(param_2,&local_14,0);
  if (iVar3 != 0) {
    pcVar6 = (char *)(*(int *)(param_2 + 0x18) + *(int *)(iVar3 + 0x30));
    uVar7 = (uint)(*(ushort *)(param_1 + 0x2c) >> 1);
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (((int)pcVar4 - (int)(pcVar6 + 1) == uVar7) && (uVar7 != 0)) {
      do {
        wVar2 = towupper(*(wint_t *)(*(int *)(param_1 + 0x30) + uVar5 * 2));
        iVar3 = toupper((int)pcVar6[uVar5]);
        if (iVar3 != (char)wVar2) break;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar7);
    }
  }
  FUN_0045228a();
  return;
}

