// FUN_00418d12 at 00418d12

void FUN_00418d12(int param_1)

{
  uint uVar1;
  undefined4 *in_EAX;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_00418fa2(uVar1);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    FUN_004918a1();
    FUN_00418bde(*(undefined4 *)(param_1 + 8),uVar1,iVar2);
    FUN_00418a26(uVar3);
  }
  return;
}

