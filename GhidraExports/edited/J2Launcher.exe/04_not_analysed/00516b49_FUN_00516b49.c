// FUN_00516b49 at 00516b49

int FUN_00516b49(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined1 local_80 [124];
  
  if (DAT_00a0b6a5 != '\0') {
    FUN_004e1a89(s_7001AD7A301349F80590160B6CC6436F_00c65e98);
    iVar1 = (*(code *)PTR_FUN_00cc754e)(s_sdm_dll_00c65e90);
    if (iVar1 == 0) {
      FUN_004e1a89(s_700179B27F6385A8C31C9857B1E1E488_00c65e58);
      iVar2 = 1;
    }
    else {
      pcVar3 = (code *)(*(code *)PTR_FUN_00cc74e2)(iVar1,s_dosdm_00c65e50);
      if (pcVar3 == (code *)0x0) {
        FUN_004e1a89(s_7001670DC293D844A776F71757B25739_00c65d58);
        (*DAT_00cc762e)(iVar1);
        iVar2 = 1;
      }
      else {
        _memset(local_80,0,0x7c);
        FUN_005168a8(local_80);
        FUN_004e1a89(s_70018CA010C487DCDEB98E10DBCAF7A4_00c65df8);
        iVar2 = (*pcVar3)(local_80,param_1);
        FUN_004e1a89(s_700188E9229A6C081F2DB0527E07EB0E_00c65db0);
        (*DAT_00cc762e)(iVar1);
        if (iVar2 == 4) {
          iVar2 = 2;
        }
        iVar1 = FUN_00579030(0);
        if (iVar1 == 1) {
          iVar2 = 4;
        }
        if ((iVar2 == 0) || (iVar2 == 1)) {
          iVar2 = 2;
        }
      }
    }
    return iVar2;
  }
  FUN_004e1a89(s_700117F8870294624DD5C09CCF3330F8_00c65ed0);
  return 1;
}

