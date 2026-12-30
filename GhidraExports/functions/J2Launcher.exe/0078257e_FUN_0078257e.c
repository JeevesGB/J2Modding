// FUN_0078257e at 0078257e

bool FUN_0078257e(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *_Dest;
  int unaff_ESI;
  size_t _Count;
  
  iVar1 = FUN_005da430(param_1,0x3b);
  if (iVar1 != 0) {
    iVar2 = FUN_0077217d();
    *(int *)(unaff_ESI + 4) = iVar2;
    if (iVar2 != 0) {
      FUN_007664b0(*(undefined4 *)(iVar2 + 4));
      uVar3 = FUN_00780245(iVar1 + 1,param_2);
      *(undefined4 *)(*(int *)(unaff_ESI + 4) + 4) = uVar3;
      if (*(int *)(*(int *)(unaff_ESI + 4) + 4) != 0) {
        _Count = iVar1 - (int)param_1;
        _Dest = (char *)FUN_007635ad(_Count + 1,s___crypto_x509v3_v3_alt_c_00c86dc0,0x225);
        _strncpy(_Dest,param_1,_Count);
        _Dest[_Count] = '\0';
        uVar3 = FUN_0076c5a6(_Dest,0);
        **(undefined4 **)(unaff_ESI + 4) = uVar3;
        FUN_0076374b(_Dest);
        return **(int **)(unaff_ESI + 4) != 0;
      }
    }
  }
  return false;
}

