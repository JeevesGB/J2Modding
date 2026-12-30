// FUN_0063cf30 at 0063cf30

void FUN_0063cf30(int param_1)

{
  int in_EAX;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_1 + 0x1fU >> 5;
  if ((uint)(*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 0x20) >> 2) < uVar4) {
    FUN_0063b3b0(uVar4,1);
  }
  if (uVar4 != 0) {
    iVar5 = 4;
    do {
      piVar1 = FUN_00571db0();
      uVar2 = FUN_0056e300(0x80,0x10,0,0,piVar1);
      puVar3 = (undefined4 *)(*(int *)(in_EAX + 0xc) - iVar5);
      iVar5 = iVar5 + 4;
      uVar4 = uVar4 - 1;
      *puVar3 = uVar2;
    } while (uVar4 != 0);
  }
  return;
}

