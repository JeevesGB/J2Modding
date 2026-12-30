// FUN_0095d5bb at 0095d5bb

void __thiscall FUN_0095d5bb(int param_1,int param_2)

{
  if (param_2 < *(int *)(param_1 + 8)) {
    param_2 = *(int *)(param_1 + 8);
  }
  if (*(int *)(param_1 + 0xc) < param_2) {
    param_2 = *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 0x10) = param_2;
  FUN_00959d68(param_2,param_1 + 0x14,10);
  FUN_0095752e();
  return;
}

