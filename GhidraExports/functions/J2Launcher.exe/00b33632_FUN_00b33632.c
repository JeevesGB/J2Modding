// FUN_00b33632 at 00b33632

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b33632(undefined4 param_1,int *param_2,ushort param_3)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  undefined2 *unaff_EDI;
  
  *param_2 = _DAT_100148bc + 0x28;
  iVar2 = 0;
  if (unaff_EDI != (undefined2 *)0x0) {
    *unaff_EDI = 0;
  }
  iVar1 = _DAT_100148c4;
  if (*(short *)(_DAT_100148c4 + 6) != 0) {
    puVar3 = (ushort *)(_DAT_100148c4 + 10);
    do {
      if (puVar3[-1] == param_3) {
        if (unaff_EDI == (undefined2 *)0x0) {
          return iVar2;
        }
        *unaff_EDI = *(undefined2 *)(iVar1 + 10 + iVar2 * 4);
        return iVar2;
      }
      *param_2 = *param_2 + (uint)*puVar3;
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 2;
    } while (iVar2 < (int)(uint)*(ushort *)(iVar1 + 6));
  }
  return -1;
}

