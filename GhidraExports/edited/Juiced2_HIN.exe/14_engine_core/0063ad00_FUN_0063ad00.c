// FUN_0063ad00 at 0063ad00

void FUN_0063ad00(int *param_1)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  undefined8 in_stack_ffffffb0;
  undefined8 in_stack_ffffffb8;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar2 = ((in_EAX[7] - in_EAX[3] >> 2) + -1) * 0x20 + (in_EAX[4] - in_EAX[5] >> 2) +
          (in_EAX[2] - *in_EAX >> 2);
  if (param_1 != in_EAX) {
    iVar1 = param_1[2] - *param_1 >> 2;
    if ((uint)(((param_1[7] - param_1[3] >> 2) + -1) * 0x20 + (param_1[4] - param_1[5] >> 2) + iVar1
              ) <= uVar2) {
      uVar3 = *(undefined8 *)(in_EAX + 4);
      uVar4 = *(undefined8 *)(in_EAX + 6);
      FUN_0063b810(*(undefined8 *)param_1,*(undefined8 *)(param_1 + 2),*(undefined8 *)(param_1 + 4),
                   *(undefined8 *)(param_1 + 6),*(undefined8 *)in_EAX,*(undefined8 *)(in_EAX + 2));
      FUN_0063b560(&local_10,in_stack_ffffffb0,in_stack_ffffffb8,(int)uVar3,
                   (int)((ulonglong)uVar3 >> 0x20),(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      return;
    }
    local_10 = *(undefined8 *)param_1;
    local_8 = *(undefined8 *)(param_1 + 2);
    FUN_0063b000(iVar1,uVar2);
    FUN_0063b810(*(undefined8 *)param_1,*(undefined8 *)(param_1 + 2),local_20,local_18,
                 *(undefined8 *)in_EAX,*(undefined8 *)(in_EAX + 2));
    FUN_0063b870(*(undefined8 *)(in_EAX + 4),*(undefined8 *)(in_EAX + 6),local_20,local_18,
                 *(undefined8 *)(param_1 + 4),*(undefined8 *)(param_1 + 6));
  }
  return;
}

