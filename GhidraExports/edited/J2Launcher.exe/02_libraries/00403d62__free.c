// _free at 00403d62

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2005 Release */

void __cdecl _free(void *_Memory)

{
  int iVar1;
  BOOL BVar2;
  int *piVar3;
  DWORD DVar4;
  int unaff_EBP;
  LPVOID lpMem;
  
  thunk_FUN_00cfe320(&DAT_0043e970,0xc);
  lpMem = *(LPVOID *)(unaff_EBP + 8);
  if (lpMem != (LPVOID)0x0) {
    if (DAT_0044336c == 3) {
      thunk_FUN_0103e00b(4);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar1 = thunk_FUN_00cfdcf0(lpMem);
      *(int *)(unaff_EBP + -0x1c) = iVar1;
      if (iVar1 != 0) {
        FUN_0040693f(iVar1,lpMem);
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
      FUN_00403db8();
      if (*(int *)(unaff_EBP + -0x1c) != 0) goto LAB_00403dea;
      lpMem = *(LPVOID *)(unaff_EBP + 8);
    }
    BVar2 = HeapFree(DAT_0044201c,0,lpMem);
    if (BVar2 == 0) {
      piVar3 = __errno();
      DVar4 = GetLastError();
      iVar1 = __get_errno_from_oserr(DVar4);
      *piVar3 = iVar1;
    }
  }
LAB_00403dea:
  FUN_00405415();
  return;
}

