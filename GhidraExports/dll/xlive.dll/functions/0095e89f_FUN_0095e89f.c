// FUN_0095e89f at 0095e89f

undefined4 __thiscall FUN_0095e89f(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    if (*(int *)(param_1 + 0xc) + 1U < *(uint *)(param_1 + 8)) goto LAB_0095e8c8;
  }
  else if (*(int *)(param_1 + 0xc) != 0) goto LAB_0095e8c8;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    return 0;
  }
LAB_0095e8c8:
  *param_3 = 1;
  iVar1 = FUN_00937f74();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 != 1) {
    uVar2 = FUN_0095e6d8();
    return uVar2;
  }
  uVar2 = FUN_0095e61f();
  return uVar2;
}

