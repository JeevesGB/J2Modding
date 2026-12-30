// FUN_009abb21 at 009abb21

int FUN_009abb21(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_009add5e(param_1,pcVar2 + (0x25 - (int)(param_2 + 1)));
  if (iVar3 != 0) {
    FUN_009abae0(param_1);
    iVar4 = FUN_009aef75(0,0);
    if (iVar4 == 0) {
      memcpy((void *)(iVar3 + 0x24),param_2,(size_t)(pcVar2 + (1 - (int)(param_2 + 1))));
    }
    else {
      FUN_009b269f(iVar3);
      iVar3 = 0;
    }
  }
  return iVar3;
}

