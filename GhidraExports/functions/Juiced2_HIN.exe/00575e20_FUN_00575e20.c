// FUN_00575e20 at 00575e20

undefined4 FUN_00575e20(void)

{
  int iVar1;
  HWND hWnd;
  int unaff_ESI;
  char *pcVar2;
  
  iVar1 = __stricmp(*(char **)(unaff_ESI + 0x48),"FlightSim");
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_ESI + 0x3c);
    pcVar2 = "StormBirds";
  }
  else {
    iVar1 = *(int *)(unaff_ESI + 0x3c);
    pcVar2 = *(char **)(unaff_ESI + 0x48);
  }
  hWnd = (HWND)FUN_00570f30(pcVar2,iVar1);
  *(HWND *)(unaff_ESI + 0x30) = hWnd;
  ShowWindow(hWnd,1);
  UpdateWindow(*(HWND *)(unaff_ESI + 0x30));
  return *(undefined4 *)(unaff_ESI + 0x30);
}

