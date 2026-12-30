// FUN_005f5550 at 005f5550

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_005f5550(int param_1)

{
  int *piVar1;
  int iVar2;
  HANDLE hFile;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  DWORD aDStack_21c [2];
  char acStack_214 [4];
  undefined1 *puStack_210;
  undefined1 local_20c [248];
  char acStack_114 [276];
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x7a0) + 8);
  puStack_210 = local_20c;
  acStack_214[0] = '\0';
  acStack_214[1] = '\0';
  acStack_214[2] = '\0';
  acStack_214[3] = '\0';
  aDStack_21c[1] = 0;
  aDStack_21c[0] = 0;
  iVar2 = (**(code **)(*piVar1 + 0x48))();
  if (iVar2 == 0) {
    FUN_0057c690(5);
    FUN_00570730(extraout_ECX,acStack_214,"%s\\Screenshots");
    FUN_0057c570(5,acStack_214);
    FUN_00570730(extraout_ECX_00,acStack_114,"%s\\PCScreenshot%d.jpg");
    while( true ) {
      hFile = CreateFileA(acStack_114,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (hFile == (HANDLE)0xffffffff) break;
      ReadFile(hFile,aDStack_21c + 1,4,aDStack_21c,(LPOVERLAPPED)0x0);
      CloseHandle(hFile);
      if (aDStack_21c[0] == 0) break;
      DAT_007d4948 = DAT_007d4948 + 1;
      FUN_00570730(acStack_214,acStack_114,"%s\\PCScreenshot%d.jpg");
    }
    D3DXSaveSurfaceToFileA(acStack_114,1,piVar1,0,0);
    (**(code **)(*piVar1 + 8))(piVar1);
    DAT_007d4948 = DAT_007d4948 + 1;
  }
  return;
}

