// FUN_0066ee50 at 0066ee50

void FUN_0066ee50(int *param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  
  in_EAX[1] = *in_EAX;
  FUN_0066ed40((param_1[1] - *param_1) / 0x1c);
  iVar1 = *param_1;
  if (iVar1 != param_1[1]) {
    do {
      FUN_0066d6c0();
      iVar1 = iVar1 + 0x1c;
    } while (iVar1 != param_1[1]);
  }
  return;
}

