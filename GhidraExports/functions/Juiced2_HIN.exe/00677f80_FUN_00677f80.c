// FUN_00677f80 at 00677f80

void FUN_00677f80(int *param_1)

{
  int in_EAX;
  int iVar1;
  undefined **ppuVar2;
  
  if ((in_EAX != 0) && (*param_1 == -1)) {
    ppuVar2 = &PTR_s_EyeBlinkL_00768798;
    do {
      iVar1 = FUN_00690fa0(*ppuVar2);
      *param_1 = iVar1;
      ppuVar2 = ppuVar2 + 1;
      param_1 = param_1 + 7;
    } while ((int)ppuVar2 < 0x7687c4);
  }
  return;
}

