// thunk_FUN_0042de11 at 0042d70a

void __fastcall thunk_FUN_0042de11(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_10 [12];
  
  if ((param_1[0x18] & 1U) == 0) {
    param_1[0x18] = param_1[0x18] | 1;
    iVar1 = (**(code **)(*param_1 + 0x10))();
    if ((iVar1 != 0) && (*(int *)(DAT_007a08e8 + 0x78) != 0)) {
      FUN_00431f9e();
      iVar1 = (**(code **)(*param_1 + 0x10))(auStack_10);
      piVar2 = FUN_0052e800(iVar1);
      param_1[0x17] = (int)piVar2;
      FUN_0042a282((int)auStack_10);
      if ((int *)param_1[0x17] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x17] + 0x48))(DAT_0078a070);
        (**(code **)(*(int *)param_1[0x17] + 0x3c))(0);
        (**(code **)(*(int *)param_1[0x17] + 0x54))(0);
      }
    }
    piVar2 = (int *)(param_1[3] + 0x2c);
    piVar3 = param_1 + 0x19;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    }
    FUN_00401148(param_1 + 8);
  }
  return;
}

