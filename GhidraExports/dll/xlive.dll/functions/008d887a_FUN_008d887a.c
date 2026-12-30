// FUN_008d887a at 008d887a

void FUN_008d887a(char *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int local_120;
  char local_11c;
  byte local_11b;
  int local_118;
  int local_114;
  int local_110;
  undefined4 local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_120 = 0x114;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_009c9a0e(param_1,(int)pcVar2 - (int)(param_1 + 1),&local_11c,&local_120);
  if ((((-1 < iVar3) && (local_120 == 0x114)) && (local_11c == '\x06')) &&
     (((1 < local_11b && (local_118 == 0xa400)) &&
      ((local_114 == 0x31415352 && (local_110 == 0x800)))))) {
    param_2[2] = 0;
    param_2[3] = 0;
    *param_2 = 0x20;
    param_2[1] = local_10c;
    FUN_009a6a6b(local_108,param_2 + 4,0x20);
  }
  FUN_0045228a();
  return;
}

