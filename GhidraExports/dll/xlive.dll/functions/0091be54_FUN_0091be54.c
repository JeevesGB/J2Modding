// FUN_0091be54 at 0091be54

int FUN_0091be54(short *param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  sVar2 = 0;
  while( true ) {
    if (*param_1 == 0) {
      return local_8;
    }
    if ((param_2 == '\0') && (cVar1 = FUN_0091a85c(*param_1,sVar2,param_3), cVar1 != '\0')) {
      return local_8;
    }
    sVar2 = *param_1;
    if (sVar2 == 10) {
      return local_8;
    }
    if (sVar2 == 0xd) break;
    iVar3 = FUN_0091b760(sVar2,0,0);
    if (iVar3 != 0) {
      local_8 = local_8 + (uint)*(ushort *)(iVar3 + 2);
    }
    sVar2 = *param_1;
    param_1 = param_1 + 1;
  }
  return local_8;
}

