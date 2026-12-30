// FUN_004ff0d4 at 004ff0d4

void FUN_004ff0d4(int *param_1,int *param_2)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  char *pcVar3;
  
  piVar1 = (int *)(in_EAX + 0x148);
  if (*piVar1 == 0) {
    iVar2 = __stricmp(*(char **)(in_EAX + 0x10),"Random");
    if (iVar2 == 0) {
      pcVar3 = "Char08";
    }
    else {
      pcVar3 = *(char **)(in_EAX + 0x10);
    }
    FUN_00673f60(piVar1,pcVar3);
  }
  if (*param_1 != 0) {
    FUN_00674a50(piVar1,1,0);
  }
  if (param_2 != (int *)0x0) {
    FUN_004fdf94(param_2,0);
  }
  return;
}

