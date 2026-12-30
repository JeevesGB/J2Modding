// FUN_00781ba0 at 00781ba0

undefined4 FUN_00781ba0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = FUN_00765e7c(param_2);
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_00765e8b(param_2,iVar4);
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        if (*piVar1 == 0) {
          param_3 = FUN_00782697(0,piVar1[1],param_3);
        }
        else {
          FUN_00777921(s_RelativeName_00c86c58,s_<UNSUPPORTED>_00c86c68,&param_3);
        }
      }
      if (piVar3[1] != 0) {
        FUN_00777921(s_reasons_00c86c10,s_<UNSUPPORTED>_00c86c68,&param_3);
      }
      if (piVar3[2] != 0) {
        FUN_00777921(s_CRLissuer_00c86c04,s_<UNSUPPORTED>_00c86c68,&param_3);
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_00765e7c(param_2);
    } while (iVar4 < iVar2);
  }
  return param_3;
}

