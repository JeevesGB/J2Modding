// FUN_0056ad10 at 0056ad10

void FUN_0056ad10(void)

{
  int iVar1;
  int in_EAX;
  char *pcVar2;
  int *piVar3;
  
  if ((*(int *)(*(int *)(in_EAX + 0xcc) + 0xb8) != 0) &&
     (*(int *)(*(int *)(in_EAX + 0xcc) + 0x170) != 0)) {
    return;
  }
  if (*(int *)(in_EAX + 0xe0) != 0) {
    return;
  }
  iVar1 = *(int *)(in_EAX + 300);
  if (iVar1 == 0) {
    return;
  }
  switch(*(undefined4 *)(in_EAX + 0x148)) {
  case 1:
    pcVar2 = (char *)(iVar1 + 0x208);
    break;
  case 2:
    pcVar2 = (char *)(iVar1 + 0x228);
    break;
  case 3:
    pcVar2 = (char *)(iVar1 + 0x248);
    break;
  case 4:
    pcVar2 = (char *)(iVar1 + 0x268);
    break;
  case 5:
    if (*(code **)(iVar1 + 0x28c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0056adb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x28c))();
      return;
    }
  default:
    goto switchD_0056ad4d_default;
  }
  piVar3 = (int *)FUN_0056a110(pcVar2);
  if ((piVar3 != (int *)0x0) &&
     (FUN_0056a080(piVar3), *(int *)(*(int *)(in_EAX + 300) + 0x288) != 0)) {
    FUN_005520a0(0,0);
  }
switchD_0056ad4d_default:
  return;
}

