// FUN_00586ad0 at 00586ad0

void FUN_00586ad0(int *param_1)

{
  int *in_EAX;
  int iVar1;
  
  FUN_005881b0(in_EAX);
  FUN_00587f10((param_1[1] - *param_1) / 0x28);
  iVar1 = *param_1;
  if (iVar1 != param_1[1]) {
    do {
      FUN_00586a60(in_EAX);
      iVar1 = iVar1 + 0x28;
    } while (iVar1 != param_1[1]);
  }
  return;
}

