// FUN_0063cf90 at 0063cf90

void FUN_0063cf90(int param_1)

{
  int in_EAX;
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1 + 0x1fU >> 5;
  if ((uint)(*(int *)(in_EAX + 0x24) - (*(int *)(in_EAX + 0x1c) - *(int *)(in_EAX + 0x20) >> 2)) <
      uVar3 + 1) {
    FUN_0063b3b0(uVar3,0);
  }
  uVar4 = 1;
  if (uVar3 != 0) {
    do {
      piVar1 = FUN_00571db0();
      uVar2 = FUN_0056e300(0x80,0x10,0,0,piVar1);
      *(undefined4 *)(*(int *)(in_EAX + 0x1c) + uVar4 * 4) = uVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 <= uVar3);
  }
  return;
}

