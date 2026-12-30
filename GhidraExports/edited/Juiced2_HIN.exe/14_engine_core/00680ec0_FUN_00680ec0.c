// FUN_00680ec0 at 00680ec0

int * FUN_00680ec0(int *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  uVar2 = 0;
  if (unaff_EDI[1] - iVar1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(iVar1 + uVar2 * 4);
      if ((*(int *)(iVar1 + 0x10c) != 6) &&
         (iVar1 = __stricmp((char *)(iVar1 + 0x88),param_2), iVar1 == 0)) {
        iVar1 = *(int *)(*unaff_EDI + uVar2 * 4);
        *param_1 = iVar1;
        if (iVar1 == 0) {
          return param_1;
        }
        InterlockedIncrement((LONG *)(iVar1 + 4));
        return param_1;
      }
      iVar1 = *unaff_EDI;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(unaff_EDI[1] - iVar1 >> 2));
  }
  *param_1 = 0;
  return param_1;
}

