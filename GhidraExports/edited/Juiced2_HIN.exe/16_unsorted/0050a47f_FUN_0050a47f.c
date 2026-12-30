// FUN_0050a47f at 0050a47f

void FUN_0050a47f(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  bool bVar11;
  char *pcVar12;
  
  iVar5 = FUN_0056a1a0("GamerCard_Text",0);
  iVar6 = FUN_0056a1a0("GamerCard_Box",0);
  iVar7 = FUN_0056a1a0("GamerCard_BG",0);
  if (iVar5 == 0) {
    return;
  }
  iVar2 = *(int *)(DAT_007a08e8 + 0x434);
  iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x18 + DAT_007992a4) + 8);
  bVar1 = *(byte *)(*(int *)(iVar8 * 0x78 + 0xc + DAT_007992b8) + 0x24);
  bVar11 = param_3 != 0;
  iVar3 = *(int *)(DAT_007992a8 + 0x34);
  iVar4 = *(int *)(DAT_007992a4 + 4);
  FUN_004c3d88(iVar8);
  FUN_004c5f04();
  iVar8 = FUN_005915a0();
  FUN_0047f22c(iVar5 + 0x5c);
  FUN_0047f22c(iVar6 + 0x5c);
  FUN_0047f22c(iVar7 + 0x5c);
  iVar5 = param_2;
  if (iVar8 == 0 || (iVar4 == 1 || (iVar3 != 0 || (bVar11 || ((bVar1 & 0x80) == 0 || iVar2 == 0)))))
  {
    return;
  }
  iVar7 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x28))(0);
  if (iVar7 == 0) {
    pcVar12 = "BUT_RT";
    pcVar9 = (char *)FUN_005485c0();
    iVar7 = __stricmp(pcVar9,pcVar12);
    if (iVar7 != 0) goto LAB_0050a5dd;
    pcVar9 = "BUT_F4";
  }
  else {
    pcVar12 = "BUT_F4";
    pcVar9 = (char *)FUN_005485c0();
    iVar7 = __stricmp(pcVar9,pcVar12);
    if (iVar7 != 0) goto LAB_0050a5dd;
    pcVar9 = "BUT_RT";
  }
  piVar10 = (int *)FUN_00552390(pcVar9);
  FUN_00548490(iVar6,piVar10);
  FUN_0040c61c(&param_2);
LAB_0050a5dd:
  if ((*(int *)(iVar5 + 0x148) == 0xb) && (iVar5 = FUN_005915a0(), iVar5 != 0)) {
    FUN_004c2150();
  }
  return;
}

