// FUN_0040392a at 0040392a

void __fastcall FUN_0040392a(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_EAX;
  
  if ((in_EAX != 0) && (*(int **)(in_EAX + 8) != (int *)0x0)) {
    *(int *)(in_EAX + 0xc) = param_2;
    iVar1 = **(int **)(in_EAX + 8);
    if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0040393e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0xc0))();
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00403944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xc4))();
    return;
  }
  return;
}

