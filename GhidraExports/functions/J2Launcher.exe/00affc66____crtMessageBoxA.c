// ___crtMessageBoxA at 00affc66

/* WARNING: Removing unreachable block (ram,0x00affcc8) */
/* WARNING: Removing unreachable block (ram,0x00affcd9) */
/* WARNING: Removing unreachable block (ram,0x00affd25) */
/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  int iVar1;
  int iVar2;
  undefined **local_14;
  int iStack_10;
  undefined *local_c;
  undefined1 local_8 [4];
  
  iVar2 = 0;
  if (DAT_00423efc == (code *)0x0) {
    iVar1 = FUN_00483a83(&PTR_LAB_0041daf4);
    if (iVar1 != 0) {
      local_c = &DAT_0041b100;
      local_14 = (undefined **)0xaffc9c;
      iStack_10 = iVar1;
      DAT_00423efc = (code *)switchD_00483135::caseD_fffffffd();
      if (DAT_00423efc != (code *)0x0) {
        local_14 = &PTR_DAT_0041dae4;
        DAT_00423f00 = (code *)switchD_00483135::caseD_fffffffd(iVar1);
        DAT_00423f04 = (code *)switchD_00483135::caseD_fffffffd(iVar1,&PTR_DAT_0041dad0);
        goto LAB_00affce6;
      }
    }
    iVar2 = 0;
  }
  else {
LAB_00affce6:
    if ((DAT_00423f08 == (code *)0x0) ||
       (((iVar1 = (*DAT_00423f08)(), iVar1 != 0 &&
         (iVar1 = (*DAT_00423f0c)(iVar1,1,&local_14,0xc,local_8), iVar1 != 0)) &&
        (((uint)local_c & 1) != 0)))) {
      if (((DAT_00423f00 != (code *)0x0) && (iVar2 = (*DAT_00423f00)(), iVar2 != 0)) &&
         (DAT_00423f04 != (code *)0x0)) {
        iVar2 = (*DAT_00423f04)(iVar2);
      }
    }
    else {
      _UType = _UType | 0x200000;
    }
    iVar2 = (*DAT_00423efc)(iVar2,_LpText,_LpCaption,_UType);
  }
  return iVar2;
}

