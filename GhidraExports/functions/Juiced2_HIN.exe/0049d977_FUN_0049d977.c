// FUN_0049d977 at 0049d977

void FUN_0049d977(void)

{
  int *piVar1;
  int in_EAX;
  float *unaff_EDI;
  float10 fVar2;
  float10 fVar3;
  
  piVar1 = *(int **)(*(int *)(in_EAX + 0x24) + 0x10);
  fVar2 = (float10)(**(code **)(*piVar1 + 0x14))();
  fVar3 = (float10)(**(code **)(*piVar1 + 0x18))();
  *unaff_EDI = (float)fVar2;
  unaff_EDI[1] = (float)fVar3;
  return;
}

