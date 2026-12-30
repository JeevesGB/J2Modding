// FUN_0046cefe at 0046cefe

undefined1 FUN_0046cefe(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  
  iVar2 = 0;
  iVar1 = _strcmp(PTR_s_CFGMGR32_DLL_00ad52bc,&DAT_00c600fd);
  if (iVar1 != 0) {
    ppuVar3 = &PTR_s_CFGMGR32_DLL_00ad52bc;
    do {
      iVar1 = __stricmp(*ppuVar3,param_1);
      if (iVar1 == 0) {
        return 1;
      }
      iVar2 = iVar2 + 1;
      ppuVar3 = &PTR_s_CFGMGR32_DLL_00ad52bc + iVar2;
      iVar1 = _strcmp(*ppuVar3,&DAT_00c600fd);
    } while (iVar1 != 0);
  }
  return 0;
}

