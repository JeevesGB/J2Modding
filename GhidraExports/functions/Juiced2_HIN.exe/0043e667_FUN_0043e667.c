// FUN_0043e667 at 0043e667

void FUN_0043e667(undefined4 param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int unaff_EDI;
  char *pcVar7;
  
  bVar2 = (byte)param_1;
  piVar4 = FUN_0043c880();
  iVar1 = *piVar4;
  iVar3 = *(int *)(iVar1 + 4);
  iVar6 = iVar1;
  while (iVar5 = iVar3, iVar5 != 0) {
    if (*(byte *)(iVar5 + 0x10) < bVar2) {
      iVar3 = *(int *)(iVar5 + 0xc);
    }
    else {
      iVar3 = *(int *)(iVar5 + 8);
      iVar6 = iVar5;
    }
  }
  if ((iVar6 == iVar1) || (bVar2 < *(byte *)(iVar6 + 0x10))) {
    iVar6 = iVar1;
  }
  piVar4 = FUN_0043c880();
  if (iVar6 == *piVar4) {
    pcVar7 = (char *)&param_1;
    param_1._0_2_ = (ushort)bVar2;
  }
  else {
    pcVar7 = *(char **)(iVar6 + 0x14);
  }
  if (param_2 == 0) {
    FUN_00595a50(unaff_EDI,pcVar7);
  }
  else {
    FUN_00595af0(unaff_EDI,pcVar7);
  }
  return;
}

