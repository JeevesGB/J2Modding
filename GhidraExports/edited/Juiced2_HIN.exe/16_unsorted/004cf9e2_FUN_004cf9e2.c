// FUN_004cf9e2 at 004cf9e2

void FUN_004cf9e2(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  char *_Str1;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  char *_Str2;
  int *local_c;
  uint local_8;
  
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  uVar2 = (**(code **)(**(int **)(unaff_EDI + 4) + 0xc))();
  local_8 = 0;
  if (uVar2 != 0) {
    do {
      local_c = (int *)0x0;
      bVar1 = true;
      iVar3 = (**(code **)(**(int **)(unaff_EDI + 4) + 0x20))(local_8,&local_c);
      if (iVar3 != 0) {
        _Str2 = "tyre";
        _Str1 = (char *)(**(code **)(*local_c + 0x40))();
        iVar3 = __stricmp(_Str1,_Str2);
        if (iVar3 == 0) {
          FUN_005d4320((int)local_c,"XRay");
          bVar1 = false;
        }
      }
      FUN_0042a6cb(&local_c);
      if (bVar1) {
        (**(code **)(**(int **)(unaff_EDI + 4) + 0x28))(local_8,param_1);
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar2);
  }
  return;
}

