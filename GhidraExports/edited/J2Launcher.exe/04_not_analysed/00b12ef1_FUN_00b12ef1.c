// FUN_00b12ef1 at 00b12ef1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00b12ef1(undefined4 param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined1 local_28 [4];
  int local_24;
  int local_c;
  int local_8;
  
  cVar2 = FUN_00b12bf6();
  if (cVar2 != '\0') {
    return true;
  }
  _memset(local_28,0,0x1c);
  iVar3 = switchD_00409f94::caseD_3(0,0,0xf003f);
  if (iVar3 == 0) {
    return false;
  }
  local_c = iVar3;
  iVar4 = switchD_00409f94::caseD_2(iVar3,param_1,0xf01ff);
  local_8 = iVar4;
  if (iVar4 == 0) {
    iVar4 = (*_caseD_1)();
    switchD_00409f94::caseD_1(iVar3);
    return iVar4 == 0x424;
  }
  iVar3 = switchD_00409f94::caseD_0(iVar4,1,local_28);
  pcVar1 = switchD_00409f94::caseD_2;
  if (iVar3 != 0) {
    (*switchD_00409f94::caseD_2)(500);
    while ((iVar3 = FUN_00498d00(iVar4,local_28), iVar3 != 0 && (local_24 == 3))) {
      (*pcVar1)(500);
      iVar4 = local_8;
    }
    bVar5 = true;
    if ((local_24 == 1) && (iVar3 = (*(code *)0x40a08495)(local_8), iVar3 != 0)) goto LAB_00b12fc3;
  }
  bVar5 = false;
LAB_00b12fc3:
  switchD_00409f94::caseD_1(local_8);
  switchD_00409f94::caseD_1(local_c);
  return bVar5;
}

