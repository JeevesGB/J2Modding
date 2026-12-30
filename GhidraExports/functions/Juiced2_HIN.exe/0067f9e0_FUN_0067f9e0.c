// FUN_0067f9e0 at 0067f9e0

void FUN_0067f9e0(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined8 *puVar4;
  undefined8 *unaff_ESI;
  undefined2 unaff_DI;
  float10 fVar5;
  uint local_3c;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = iVar2 + -2;
  fVar3 = (float)iVar1;
  if (iVar1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar5 = FUN_006d4590((double)(fVar3 * param_2),unaff_DI);
  local_3c = (uint)(longlong)ROUND(fVar5);
  puVar4 = (undefined8 *)FUN_0067fd30(param_1,local_3c % (iVar2 - 1U));
  *unaff_ESI = *puVar4;
  unaff_ESI[1] = puVar4[1];
  unaff_ESI[2] = puVar4[2];
  unaff_ESI[3] = puVar4[3];
  unaff_ESI[4] = puVar4[4];
  unaff_ESI[5] = puVar4[5];
  return;
}

