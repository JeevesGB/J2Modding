// FUN_0042a57c at 0042a57c

void FUN_0042a57c(int *param_1,byte *param_2)

{
  int iVar1;
  int *in_EAX;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *in_EAX;
  iVar3 = iVar1;
  iVar4 = *(int *)(iVar1 + 4);
  while (iVar4 != 0) {
    uVar2 = FUN_0041884f(param_2);
    if ((char)uVar2 == '\0') {
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    else {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
  }
  if (iVar3 != iVar1) {
    uVar2 = FUN_0041884f(*(byte **)(iVar3 + 0x10));
    if ((char)uVar2 == '\0') goto LAB_0042a5bc;
  }
  iVar3 = iVar1;
LAB_0042a5bc:
  *param_1 = iVar3;
  return;
}

