// FUN_0058b220 at 0058b220

void __fastcall FUN_0058b220(int *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x178) == 0) {
    piVar1 = *(int **)(unaff_ESI + 8);
    if (((*piVar1 == 0) && (iVar2 = Ordinal_54(piVar1 + 1,piVar1 + 3), iVar2 == 0)) &&
       (iVar2 = Ordinal_55(*(int *)(unaff_ESI + 8) + 4,*(int *)(unaff_ESI + 8) + 0xc), iVar2 == 0))
    {
      **(undefined4 **)(unaff_ESI + 8) = 1;
    }
    param_1 = *(int **)(unaff_ESI + 8);
    if (*param_1 == 0) {
      return;
    }
  }
  FUN_00580420(param_1,unaff_ESI);
  return;
}

