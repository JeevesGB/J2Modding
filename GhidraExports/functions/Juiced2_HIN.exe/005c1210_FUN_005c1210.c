// FUN_005c1210 at 005c1210

void FUN_005c1210(float param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int *unaff_ESI;
  
  if (unaff_ESI[0x4b] == 0) {
    iVar2 = (**(code **)(*unaff_ESI + 0x10))();
  }
  else {
    iVar2 = (**(code **)(*unaff_ESI + 0x10))();
    iVar2 = iVar2 + -1;
  }
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  (**(code **)(*unaff_ESI + 0x14))(fVar1 * param_1,param_2);
  return;
}

