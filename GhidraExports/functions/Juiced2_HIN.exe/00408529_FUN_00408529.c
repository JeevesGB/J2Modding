// FUN_00408529 at 00408529

void FUN_00408529(void)

{
  char *_Str1;
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  char *_Str2;
  
  if (unaff_ESI != 0) {
    _Str2 = "Garage";
    _Str1 = (char *)(**(code **)(**(int **)(*(int *)(unaff_ESI + 8) + 8) + 0x54))();
    iVar1 = __stricmp(_Str1,_Str2);
    *(uint *)(unaff_EDI + 0x3b0) = (uint)(iVar1 == 0);
  }
  FUN_00570450();
  if (*(int *)(unaff_EDI + 0x4c) != 0) {
    FUN_0056f0d0();
  }
  *(int *)(unaff_EDI + 0x4c) = unaff_ESI;
  if (unaff_ESI != 0) {
    FUN_0056f0c0();
    return;
  }
  return;
}

