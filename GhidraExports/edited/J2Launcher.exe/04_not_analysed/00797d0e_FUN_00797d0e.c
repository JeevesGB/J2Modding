// FUN_00797d0e at 00797d0e

void FUN_00797d0e(undefined4 *param_1)

{
  undefined4 uVar1;
  void *_Memory;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_24;
  char *local_20;
  size_t local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char *local_10;
  char *local_c;
  void *local_8;
  
  pcVar3 = (char *)param_1[1];
  uVar1 = param_1[2];
  local_10 = pcVar3;
  local_c = (char *)FUN_007992ea(*param_1);
  sVar2 = _strlen(local_c);
  local_8 = operator_new(sVar2 + 0x101);
  sVar2 = _strlen(pcVar3);
  pcVar3 = operator_new(sVar2 + 0x101);
  FUN_007c4625(local_c,local_8,s__CUSTOMER__00a2fe90,2);
  FUN_007c4625(local_10,pcVar3,s__CUSTOMER__00a2fe90,2);
  local_20 = pcVar3;
  local_1c = _strlen(pcVar3);
  _Memory = local_8;
  local_14 = 0;
  local_24 = local_8;
  local_18 = uVar1;
  iVar4 = FUN_0047561f(0);
  if ((((iVar4 != 0) && (iVar4 = FUN_007c4307(pcVar3), iVar4 != 0)) ||
      (iVar4 = FUN_00475510(0), iVar4 != 0)) ||
     (iVar4 = FUN_007997ba(0x6a,FUN_0079762e,&local_24), uVar5 = local_14, iVar4 != -0x3f10f6c5)) {
    uVar5 = FUN_007c43aa(0,pcVar3,_Memory,uVar1);
  }
  _free(_Memory);
  _free(pcVar3);
  param_1[3] = uVar5;
  return;
}

