// FUN_004613ca at 004613ca

void FUN_004613ca(int *param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int in_EAX;
  undefined3 extraout_var;
  uint uVar3;
  
  piVar1 = param_1;
  if (param_2 != 0) {
    FUN_00461371((int)param_1);
  }
  uVar3 = in_EAX + 1;
  param_1 = param_1 + uVar3 * 0x21 + -0x1e;
  for (; uVar3 < 0x32; uVar3 = uVar3 + 1) {
    bVar2 = FUN_0045802f((int)piVar1);
    if (CONCAT31(extraout_var,bVar2) == 0) break;
    FUN_00460c3b((int)param_1);
    param_1 = param_1 + 0x21;
  }
  FUN_0047f1fb((int)(piVar1 + uVar3 * 0x21 + -0x1e));
  FUN_0047f1fb((int)(piVar1 + uVar3 * 0x21 + -0x1b));
  *(undefined1 *)(piVar1 + uVar3 * 0x21 + 2) = 0;
  FUN_00461042(piVar1 + uVar3 * 0x21 + -0x1e);
  (**(code **)(*piVar1 + 0x14))(1,1);
  FUN_0046162d();
  return;
}

