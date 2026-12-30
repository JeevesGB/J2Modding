// FUN_00587370 at 00587370

void FUN_00587370(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x1e8 + *in_EAX) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00589420(uVar3);
  }
  iVar2 = in_EAX[1];
  iVar1 = iVar2 + 0x1e8;
  in_EAX[1] = iVar1;
  if (iVar2 != 0) {
    FUN_00587890(iVar1,param_1);
  }
  return;
}

