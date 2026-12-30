// FUN_0053f0e0 at 0053f0e0

void FUN_0053f0e0(int param_1,int param_2,undefined *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1;
  while( true ) {
    iVar1 = iVar3 * 2;
    iVar4 = iVar1 + 2;
    if (param_2 <= iVar4) break;
    iVar2 = (*(code *)param_3)(*(undefined4 *)(in_EAX + iVar4 * 8),
                               *(undefined4 *)(in_EAX + 4 + iVar4 * 8),
                               *(undefined4 *)(in_EAX + -8 + iVar4 * 8),
                               *(undefined4 *)(in_EAX + -4 + iVar4 * 8));
    if (iVar2 != 0) {
      iVar4 = iVar1 + 1;
    }
    *(undefined4 *)(in_EAX + iVar3 * 8) = *(undefined4 *)(in_EAX + iVar4 * 8);
    *(undefined4 *)(in_EAX + 4 + iVar3 * 8) = *(undefined4 *)(in_EAX + 4 + iVar4 * 8);
    iVar3 = iVar4;
  }
  if (iVar4 == param_2) {
    *(undefined4 *)(in_EAX + iVar3 * 8) = *(undefined4 *)(in_EAX + -8 + iVar4 * 8);
    *(undefined4 *)(in_EAX + 4 + iVar3 * 8) = *(undefined4 *)(in_EAX + -4 + iVar4 * 8);
    iVar3 = iVar1 + 1;
  }
  FUN_0053f170(iVar3,param_1,param_3,param_4,param_5);
  return;
}

