// FUN_00439119 at 00439119

bool FUN_00439119(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int extraout_EDX;
  bool bVar5;
  
  iVar1 = DAT_007a08e8;
  if (*(int *)(DAT_007a08e8 + 0x418) == 1) {
    iVar1 = FUN_00516b31(-1);
    iVar2 = FUN_0051b07e(iVar1);
    iVar1 = extraout_EDX;
    if (iVar2 == 0) goto LAB_0043916b;
    piVar3 = FUN_00571db0();
    iVar1 = FUN_0056e300(0x50,0x10,0,0,piVar3);
    if (iVar1 == 0) goto LAB_004391c2;
    pcVar4 = "loader_urs";
  }
  else {
LAB_0043916b:
    if (*(int *)(iVar1 + 0x3ac) == 0) {
      piVar3 = FUN_00571db0();
      iVar1 = FUN_0056e300(0x50,0x10,0,0,piVar3);
      if (iVar1 == 0) goto LAB_004391c2;
      pcVar4 = "loader";
    }
    else {
      piVar3 = FUN_00571db0();
      iVar1 = FUN_0056e300(0x50,0x10,0,0,piVar3);
      if (iVar1 == 0) {
LAB_004391c2:
        iVar1 = 0;
        goto LAB_004391c4;
      }
      pcVar4 = "loader_Demo";
    }
  }
  iVar1 = FUN_00436da2(pcVar4);
LAB_004391c4:
  bVar5 = (*(uint *)(iVar1 + 4) & 0x40000000) == 0;
  if (bVar5) {
    FUN_004085b8();
  }
  FUN_0056f0d0();
  return bVar5;
}

