// FUN_0062d7a0 at 0062d7a0

void FUN_0062d7a0(int *param_1)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  FUN_0062d820((param_1[1] - *param_1) / 100);
  if (in_EAX[2] != 0) {
    uVar2 = 0;
    if (in_EAX[2] != 0) {
      do {
        if (*in_EAX + iVar1 != 0) {
          FUN_0062dd70();
        }
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 100;
      } while (uVar2 < (uint)in_EAX[2]);
    }
    in_EAX[1] = in_EAX[2] * 100 + *in_EAX;
  }
  return;
}

