// FUN_009c7210 at 009c7210

undefined4 __thiscall FUN_009c7210(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x690) == 2) || (*(int *)(param_2 + 0x288) != 0)) {
    uVar2 = 0x8000000a;
  }
  else {
    iVar1 = FUN_00543191(0x378);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0088d74f();
    }
    *(int *)(param_2 + 0x288) = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0x8007000e;
    }
    else {
      *(int *)(iVar1 + 0x2c) = param_2;
      *(int *)(*(int *)(param_2 + 0x288) + 0x28) = param_2;
      *(int *)(param_1 + 0x690) = *(int *)(param_1 + 0x690) + 1;
      uVar2 = FUN_009c3acd(*(undefined4 *)(param_2 + 0x288));
    }
  }
  return uVar2;
}

