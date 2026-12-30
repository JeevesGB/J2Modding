// FUN_005d5540 at 005d5540

void __fastcall FUN_005d5540(int *param_1)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  
  FUN_005d5680(param_1);
  if (*param_1 != 0) {
    FUN_0056e3b0(*param_1);
  }
  param_1[1] = in_EAX;
  if (in_EAX != 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(in_EAX * 0x28,0x10,0,0,piVar1);
    *param_1 = iVar2;
    FUN_005d5630();
    return;
  }
  *param_1 = 0;
  FUN_005d5630();
  return;
}

