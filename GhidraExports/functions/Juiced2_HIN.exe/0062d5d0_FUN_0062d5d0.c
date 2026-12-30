// FUN_0062d5d0 at 0062d5d0

void FUN_0062d5d0(undefined4 *param_1)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 0x44) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_0062dae0(uVar2);
  }
  iVar1 = in_EAX[1];
  in_EAX[1] = iVar1 + 0x44;
  if (iVar1 != 0) {
    FUN_0062d740(param_1);
  }
  return;
}

