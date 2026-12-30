// FUN_0094e66c at 0094e66c

int FUN_0094e66c(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  
  uVar2 = (*DAT_00cc75aa)();
  pcVar1 = DAT_00cc767e;
  iVar3 = (*DAT_00cc767e)(uVar2);
  if ((iVar3 != 0x7fffffff) && (iVar4 = (*DAT_00cc7672)(uVar2,unaff_retaddr), iVar4 != 0)) {
    (*pcVar1)(uVar2);
    return iVar3;
  }
  return 0;
}

