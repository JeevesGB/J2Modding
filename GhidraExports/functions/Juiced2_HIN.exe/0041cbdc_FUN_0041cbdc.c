// FUN_0041cbdc at 0041cbdc

void FUN_0041cbdc(int param_1,byte *param_2,int *param_3,int *param_4)

{
  int *in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_c [2];
  
  piVar2 = (int *)(param_1 + 0x14);
  FUN_0042a57c(&param_1,param_2);
  *in_EAX = 0;
  if (param_1 == *piVar2) {
    FUN_00653120((char *)&param_1,param_2,param_3);
    FUN_0042a213();
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    if (*param_4 != 0) {
      FUN_00654590((int *)*in_EAX);
    }
    iVar3 = *in_EAX;
    iVar1 = FUN_005702b0("tyrewall");
    *(uint *)(iVar3 + 0x118) = (uint)(iVar1 == 0);
    iVar3 = *in_EAX;
    if (iVar3 != 0) {
      FUN_0056f0c0();
    }
    FUN_0042a4d2(piVar2,local_c,param_2,iVar3);
  }
  else {
    FUN_0042a213();
  }
  return;
}

