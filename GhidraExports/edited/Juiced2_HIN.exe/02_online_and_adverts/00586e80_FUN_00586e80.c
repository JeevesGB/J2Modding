// FUN_00586e80 at 00586e80

void FUN_00586e80(int *param_1)

{
  int *in_EAX;
  int iVar1;
  
  FUN_00586e40(in_EAX);
  FUN_005886d0((param_1[1] - *param_1) / 0x4c);
  iVar1 = *param_1;
  if (iVar1 != param_1[1]) {
    do {
      FUN_00586dd0();
      iVar1 = iVar1 + 0x4c;
    } while (iVar1 != param_1[1]);
  }
  return;
}

