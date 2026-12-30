// FUN_00535120 at 00535120

void FUN_00535120(int *param_1)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  int extraout_ECX;
  int iVar3;
  int *piVar4;
  
  FUN_005351b0(in_EAX);
  FUN_005352c0((param_1[1] - *param_1) / 0x48);
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)param_1[1]) {
    do {
      iVar3 = in_EAX[2];
      if (in_EAX[1] == *in_EAX + iVar3 * 0x48) {
        uVar2 = ((uint)(iVar3 * 3) >> 1) + 1;
        if (iVar3 == 0) {
          uVar2 = 1;
        }
        FUN_005352c0(uVar2);
        iVar3 = extraout_ECX;
      }
      iVar1 = in_EAX[1];
      in_EAX[1] = iVar1 + 0x48;
      if (iVar1 != 0) {
        FUN_00535520(iVar3,piVar4);
      }
      piVar4 = piVar4 + 0x12;
    } while (piVar4 != (int *)param_1[1]);
  }
  return;
}

