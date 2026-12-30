// __setmbcp at 004082ee

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2005 Release */

int __cdecl __setmbcp(int _CodePage)

{
  _ptiddata p_Var1;
  int iVar2;
  LONG *lpAddend;
  LONG LVar3;
  int *piVar4;
  int unaff_EBP;
  pthreadmbcinfo ptVar5;
  LONG *pLVar6;
  
  thunk_FUN_00cfe320(&DAT_0043eb38,0x14);
  *(undefined4 *)(unaff_EBP + -0x20) = 0xffffffff;
  p_Var1 = __getptd();
  *(_ptiddata *)(unaff_EBP + -0x24) = p_Var1;
  thunk_FUN_00cfe750();
  ptVar5 = p_Var1->ptmbcinfo;
  iVar2 = thunk_FUN_00cfd800();
  *(int *)(unaff_EBP + 8) = iVar2;
  if (iVar2 == ptVar5->mbcodepage) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  else {
    lpAddend = __malloc_crt(0x220);
    if (lpAddend != (LONG *)0x0) {
      ptVar5 = p_Var1->ptmbcinfo;
      pLVar6 = lpAddend;
      for (iVar2 = 0x88; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pLVar6 = ptVar5->refcount;
        ptVar5 = (pthreadmbcinfo)&ptVar5->mbcodepage;
        pLVar6 = pLVar6 + 1;
      }
      *lpAddend = 0;
      iVar2 = thunk_FUN_00cfdc30(*(undefined4 *)(unaff_EBP + 8),lpAddend);
      *(int *)(unaff_EBP + -0x20) = iVar2;
      if (iVar2 == 0) {
        iVar2 = *(int *)(unaff_EBP + -0x24);
        LVar3 = InterlockedDecrement(*(LONG **)(iVar2 + 0x68));
        if ((LVar3 == 0) && (*(undefined **)(iVar2 + 0x68) != &DAT_004408f8)) {
          _free(*(undefined **)(iVar2 + 0x68));
        }
        *(LONG **)(iVar2 + 0x68) = lpAddend;
        InterlockedIncrement(lpAddend);
        if (((*(byte *)(iVar2 + 0x70) & 2) == 0) && (((byte)DAT_00441198 & 1) == 0)) {
          thunk_FUN_0103e00b(0xd);
          *(undefined4 *)(unaff_EBP + -4) = 0;
          _DAT_004421e4 = lpAddend[1];
          _DAT_004421e8 = lpAddend[2];
          _DAT_004421ec = lpAddend[3];
          for (iVar2 = 0; *(int *)(unaff_EBP + -0x1c) = iVar2, iVar2 < 5; iVar2 = iVar2 + 1) {
            (&DAT_004421d8)[iVar2] = *(undefined2 *)((int)lpAddend + iVar2 * 2 + 0x10);
          }
          for (iVar2 = 0; *(int *)(unaff_EBP + -0x1c) = iVar2, iVar2 < 0x101; iVar2 = iVar2 + 1) {
            (&DAT_00440b18)[iVar2] = *(undefined1 *)(iVar2 + 0x1c + (int)lpAddend);
          }
          for (iVar2 = 0; *(int *)(unaff_EBP + -0x1c) = iVar2, iVar2 < 0x100; iVar2 = iVar2 + 1) {
            (&DAT_00440c20)[iVar2] = *(undefined1 *)(iVar2 + 0x11d + (int)lpAddend);
          }
          LVar3 = InterlockedDecrement((LONG *)PTR_DAT_00440d20);
          if ((LVar3 == 0) && (PTR_DAT_00440d20 != &DAT_004408f8)) {
            _free(PTR_DAT_00440d20);
          }
          PTR_DAT_00440d20 = (undefined *)lpAddend;
          InterlockedIncrement(lpAddend);
          *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
          FUN_0040844f();
        }
      }
      else if (iVar2 == -1) {
        if (lpAddend != (LONG *)&DAT_004408f8) {
          _free(lpAddend);
        }
        piVar4 = __errno();
        *piVar4 = 0x16;
      }
    }
  }
  iVar2 = FUN_00405415();
  return iVar2;
}

