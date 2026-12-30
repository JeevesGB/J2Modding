// FUN_0055cfab at 0055cfab

void __fastcall FUN_0055cfab(int *param_1)

{
  char cVar1;
  int iVar2;
  HWND hWnd;
  undefined4 uVar3;
  undefined4 local_110;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (DAT_00a7164c != '\0') goto LAB_0055d0ae;
  DAT_00a7164c = 1;
  cVar1 = FUN_008a0a49(local_10c,0x104);
  if (cVar1 == '\0') {
    uVar3 = 1;
LAB_0055d0a0:
    FUN_0055ce22(uVar3);
  }
  else {
    iVar2 = FUN_004ffdbf();
    hWnd = DAT_00a6e2b0;
    if (iVar2 == 0) {
      hWnd = DAT_00a6e284;
    }
    ShowWindow(hWnd,6);
    iVar2 = FUN_0055ce44(local_10c,1);
    if (iVar2 == 0) {
      cVar1 = FUN_0055cf43();
      if (cVar1 != '\0') {
        iVar2 = FUN_0055ce7a();
        if ((iVar2 == 0) || (iVar2 == 4)) {
          if (iVar2 == 4) {
            FUN_0055ce44(local_10c,1);
          }
          iVar2 = FUN_0097034e(&local_110);
          if (-1 < iVar2) {
            if (*param_1 == 2) {
              FUN_0089ffae(local_110,param_1[0x10],param_1[0x11],param_1[0x12]);
            }
            else if (*param_1 == 3) {
              FUN_008a019c(local_110);
            }
          }
        }
      }
    }
    else if (iVar2 == 2) {
      uVar3 = 0;
      goto LAB_0055d0a0;
    }
  }
  DAT_00a7164c = '\0';
LAB_0055d0ae:
  FUN_0045228a();
  return;
}

