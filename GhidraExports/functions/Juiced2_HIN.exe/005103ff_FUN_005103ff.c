// FUN_005103ff at 005103ff

void FUN_005103ff(void)

{
  int iVar1;
  int unaff_ESI;
  char *pcVar2;
  
  FUN_00516b31(-1);
  FUN_005202a8(*(int *)(DAT_007992bc + 0x54));
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    iVar1 = FUN_00516b31(-1);
    if (*(int *)(iVar1 + 0x960) == 0) {
      FUN_005105a7();
      return;
    }
    FUN_004fc174();
    FUN_00520461((undefined4 *)0x0);
    FUN_00408e32(1);
    pcVar2 = "loadstart";
  }
  else {
    pcVar2 = "Net2_ListPlaySessionList";
  }
  FUN_00551ae0(*(int *)(unaff_ESI + 0xcc),2,pcVar2);
  return;
}

