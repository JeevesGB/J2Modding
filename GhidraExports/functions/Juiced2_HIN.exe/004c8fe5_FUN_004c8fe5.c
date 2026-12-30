// FUN_004c8fe5 at 004c8fe5

void FUN_004c8fe5(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  pvVar1 = DAT_007a954c;
  if (DAT_007a954c != (void *)0x0) {
    FUN_004c2108();
    FUN_00584ea0(pvVar1);
  }
  iVar2 = FUN_004c974e();
  FUN_004c93fa(iVar2);
  iVar2 = FUN_00516b31(-1);
  iVar2 = *(int *)(iVar2 + 0x960);
  iVar3 = FUN_004c974e();
  FUN_004c9312(iVar3,iVar2);
  pcVar4 = (char *)FUN_004f1f5a();
  iVar2 = FUN_004c974e();
  FUN_004c92e7(iVar2,pcVar4);
  return;
}

