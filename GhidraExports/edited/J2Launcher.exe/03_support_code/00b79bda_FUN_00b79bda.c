// FUN_00b79bda at 00b79bda

undefined4 FUN_00b79bda(uint param_1,LPCSTR param_2,LPBOOL param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  int iVar3;
  LPCWSTR unaff_EDI;
  LPSTR unaff_retaddr;
  UINT CodePage;
  
  if (param_1 < DAT_0045bd24) {
    iVar3 = (param_1 & 0x1f) * 0x24;
    piVar1 = (int *)(*(int *)(&DAT_0045bd40 + ((int)param_1 >> 5) * 4) + iVar3);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_004571c0 == 1) {
        if (param_1 == 0) {
          CodePage = 0xfffffff6;
        }
        else if (param_1 == 1) {
          CodePage = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00b79c36;
          CodePage = 0xfffffff4;
        }
        WideCharToMultiByte(CodePage,0,unaff_EDI,unaff_ESI,unaff_retaddr,param_1,param_2,param_3);
      }
LAB_00b79c36:
      *(undefined4 *)(iVar3 + *(int *)(&DAT_0045bd40 + ((int)param_1 >> 5) * 4)) = 0xffffffff;
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_00b799a4();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_00b799ad();
  *puVar2 = 0;
  return 0xffffffff;
}

