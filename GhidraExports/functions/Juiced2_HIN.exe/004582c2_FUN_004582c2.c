// FUN_004582c2 at 004582c2

void FUN_004582c2(int param_1)

{
  uint uVar1;
  undefined4 *in_EAX;
  int iVar2;
  undefined4 uVar3;
  
  *in_EAX = 0x3f800000;
  uVar3 = 0;
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_00418fa2(uVar1);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    FUN_004918a1();
    FUN_00418bde(*(undefined4 *)(param_1 + 8),uVar1,iVar2);
    FUN_005c1260(uVar3);
  }
  FUN_00418660();
  return;
}

