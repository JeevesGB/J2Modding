// FUN_0094e6a6 at 0094e6a6

uint FUN_0094e6a6(void)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  
  uVar2 = (*DAT_00cc7442)();
  pcVar1 = DAT_00cc76fa;
  uVar3 = (*DAT_00cc76fa)(uVar2);
  if ((uVar3 != 0) && (iVar4 = (*DAT_00cc7672)(uVar2,unaff_retaddr), iVar4 != 0)) {
    iVar4 = (*pcVar1)(uVar2);
    return -(uint)(iVar4 != 0) & uVar3;
  }
  return 0;
}

