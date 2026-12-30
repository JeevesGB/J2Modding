// FUN_009c3acd at 009c3acd

undefined4 __thiscall FUN_009c3acd(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  piVar1 = param_2;
  cVar2 = FUN_0087d016();
  if (cVar2 == '\0') {
    (**(code **)(*piVar1 + 4))();
  }
  FUN_0090f5b7(0x800000a);
  FUN_009424db(*(undefined4 *)(param_1 + 8),extraout_ECX);
  if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x28)) {
    uVar3 = FUN_009c3a15(piVar1,1);
  }
  else {
    piVar1[9] = -0x7ffffff6;
    FUN_009c396c(&param_2);
    uVar3 = 0x8000000a;
  }
  return uVar3;
}

