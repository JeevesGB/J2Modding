// FUN_0047a264 at 0047a264

void __fastcall FUN_0047a264(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int unaff_ESI;
  
  if (param_2 == 0) {
    pcVar2 = (char *)FUN_00462bc4(param_1,0,**(int **)(unaff_ESI + 0x910));
  }
  else if (param_2 == -2) {
    pcVar2 = *(char **)((*(int **)(unaff_ESI + 0x910))[0x970] * 0x10c + 0x3dc +
                       **(int **)(unaff_ESI + 0x910));
  }
  else if ((param_2 == -1) || (param_2 == 0x7f)) {
    pcVar2 = (char *)0x0;
  }
  else {
    iVar1 = *(int *)(**(int **)(unaff_ESI + 0x910) + 0x108);
    if ((*(int *)(**(int **)(unaff_ESI + 0x910) + 0x10c) - iVar1 & 0xfffffffcU) == 0) {
      return;
    }
    pcVar2 = *(char **)(*(int *)(iVar1 + param_2 * 4) + 0xc);
  }
  if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) &&
     (*(short *)(*(int *)(unaff_ESI + 0x910) + 0x2554) == -1)) {
    FUN_004794ab(unaff_ESI,0x19,(int)pcVar2);
  }
  return;
}

