// FUN_009c4d83 at 009c4d83

undefined4 __thiscall FUN_009c4d83(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x38));
  }
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_00543191(pcVar2 + (1 - (int)(param_3 + 1)));
  *(int *)(param_1 + 0x38) = iVar3;
  if (iVar3 == 0) {
    uVar4 = 0x8007000e;
  }
  else {
    FID_conflict__StringCchCopyA_12(iVar3,pcVar2 + (1 - (int)(param_3 + 1)),param_3);
    uVar4 = 0;
  }
  return uVar4;
}

