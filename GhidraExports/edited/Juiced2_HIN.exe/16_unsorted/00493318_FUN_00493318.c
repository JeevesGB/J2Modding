// FUN_00493318 at 00493318

void FUN_00493318(int param_1)

{
  float fVar1;
  int *in_EAX;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  
  if (in_EAX[1] == 0) {
    FUN_0049902b();
    FUN_00404687(param_1,0);
    uVar6 = FUN_006bc496();
    uVar4 = 0;
    iVar5 = (int)uVar6;
    do {
      fVar1 = (float)iVar5;
      if (iVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(uVar4 + *in_EAX) = fVar1;
      uVar4 = uVar4 + 4;
      iVar5 = iVar5 + (int)uVar6;
    } while (uVar4 < 0xc);
  }
  uVar4 = in_EAX[1] + 1;
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x54));
  }
  *(uint *)(param_1 + 0x58) = uVar4;
  if (uVar4 == 0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  else {
    uVar2 = FUN_00401086(uVar4 * 0xc);
    *(undefined4 *)(param_1 + 0x54) = uVar2;
  }
  uVar3 = 0;
  if (uVar4 != 0) {
    do {
      if (uVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(*in_EAX + -4 + uVar3 * 4);
      }
      iVar5 = uVar3 * 0xc;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar5 + *(int *)(param_1 + 0x54)) = uVar2;
    } while (uVar3 < uVar4);
  }
  FUN_004933f6();
  return;
}

