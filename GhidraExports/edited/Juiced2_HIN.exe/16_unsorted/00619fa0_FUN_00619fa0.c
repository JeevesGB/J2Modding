// FUN_00619fa0 at 00619fa0

undefined4 FUN_00619fa0(void)

{
  char *pcVar1;
  int in_EAX;
  int iVar2;
  
  iVar2 = FUN_00619f50();
  if (iVar2 != 0) {
    return 1;
  }
  if (*(int *)(in_EAX + 8) == 0) {
    FUN_00619650("no buffer loaded getting CurrrentChar");
  }
  iVar2 = *(int *)(in_EAX + 8);
  if (iVar2 != 0) {
    if ((*(char **)(in_EAX + 4) < (char *)(*(int *)(in_EAX + 0x10) + iVar2)) &&
       (**(char **)(in_EAX + 4) == '.')) {
      return 1;
    }
    if (iVar2 != 0) goto LAB_00619fe7;
  }
  FUN_00619650("no buffer loaded getting CurrrentChar");
LAB_00619fe7:
  if ((((*(int *)(in_EAX + 8) != 0) &&
       (pcVar1 = *(char **)(in_EAX + 4),
       pcVar1 < (char *)(*(int *)(in_EAX + 0x10) + *(int *)(in_EAX + 8)))) && (*pcVar1 == 'e')) &&
     ((pcVar1[1] == '+' || (pcVar1[1] == '-')))) {
    return 1;
  }
  return 0;
}

