// FUN_0076b8c7 at 0076b8c7

void FUN_0076b8c7(byte *param_1,size_t param_2)

{
  byte *pbVar1;
  void *pvVar2;
  size_t sVar3;
  
  pbVar1 = param_1;
  for (sVar3 = param_2; sVar3 != 0; sVar3 = sVar3 - 1) {
    *pbVar1 = DAT_00a2f794;
    pbVar1 = pbVar1 + 1;
    DAT_00a2f794 = DAT_00a2f794 + ((byte)pbVar1 & 0xf) + 0x11;
  }
  pvVar2 = _memchr(param_1,(uint)DAT_00a2f794,param_2);
  if (pvVar2 != (void *)0x0) {
    DAT_00a2f794 = DAT_00a2f794 + 0x3f;
  }
  return;
}

