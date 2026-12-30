// FUN_009863f9 at 009863f9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009863f9(undefined4 param_1)

{
  char *_Format;
  int iVar1;
  int iVar2;
  char local_40c [1024];
  undefined4 local_c;
  undefined4 local_8;
  
  _Format = (char *)FUN_0046f664(&DAT_00cae2f8,param_1);
  _sprintf(local_40c,_Format);
  iVar1 = (*DAT_00cc7596)(local_40c,0xc0000000,0,0,3,0,0);
  if (iVar1 != -1) {
    local_8 = 0x3cfe271a;
    local_c = 0;
    iVar2 = (*DAT_00cc75ae)(iVar1,0x2223fc,&local_8,4,&local_8,4,&local_c,0);
    if (iVar2 != 0) {
      _DAT_00c5c838 = local_8;
      (*DAT_00cc74aa)();
      return local_8;
    }
    (*DAT_00cc74aa)(iVar1);
  }
  return 0xffffffff;
}

