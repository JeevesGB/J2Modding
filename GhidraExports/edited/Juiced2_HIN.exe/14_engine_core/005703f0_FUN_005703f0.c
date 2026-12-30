// FUN_005703f0 at 005703f0

undefined4 __fastcall FUN_005703f0(short *param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 extraout_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = in_EAX;
  if (in_EAX < 0) {
    iVar2 = -in_EAX;
  }
  iVar4 = 0;
  do {
    iVar3 = iVar4;
    iVar1 = iVar2 / 10;
    param_1[iVar3] = (short)iVar2 + (short)iVar1 * -10 + 0x30;
    iVar4 = iVar3 + 1;
    iVar2 = iVar1;
  } while (0 < iVar1);
  if (in_EAX < 0) {
    param_1[iVar4] = 0x2d;
    iVar4 = iVar3 + 2;
  }
  param_1[iVar4] = 0;
  FUN_005703b0(param_1);
  return extraout_ECX;
}

