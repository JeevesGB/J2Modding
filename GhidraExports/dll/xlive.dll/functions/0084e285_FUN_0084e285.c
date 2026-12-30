// FUN_0084e285 at 0084e285

undefined4 __thiscall FUN_0084e285(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 *unaff_retaddr;
  
  *(bool *)(param_1 + 100) = param_3 != 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 8))(param_2,param_3,&param_3);
  *(int *)(param_1 + 0x60) = iVar1;
  if (iVar1 < 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0xc) + 0x24))(iVar1);
    return *(undefined4 *)(param_1 + 0x60);
  }
  FUN_00845090(unaff_ESI);
  *unaff_retaddr = unaff_ESI;
  return *(undefined4 *)(param_1 + 0x60);
}

