// __msize at 0040667a

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2005 Release */

size_t __cdecl __msize(void *_Memory)

{
  LPCVOID lpMem;
  int *piVar1;
  int iVar2;
  size_t sVar3;
  int unaff_EBP;
  
  thunk_FUN_00cfe320(&DAT_0043ea38,0x10);
  lpMem = *(LPCVOID *)(unaff_EBP + 8);
  if (lpMem == (LPCVOID)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_004062ef(0,0,0,0,0);
  }
  else {
    if (DAT_0044336c == 3) {
      thunk_FUN_0103e00b(4);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar2 = thunk_FUN_00cfdcf0(lpMem);
      *(int *)(unaff_EBP + -0x20) = iVar2;
      if (iVar2 != 0) {
        *(int *)(unaff_EBP + -0x1c) = *(int *)((int)lpMem + -4) + -9;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
      FUN_00406714();
      if (*(int *)(unaff_EBP + -0x20) != 0) goto LAB_00406706;
    }
    HeapSize(DAT_0044201c,0,lpMem);
  }
LAB_00406706:
  sVar3 = FUN_00405415();
  return sVar3;
}

