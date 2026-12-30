// FUN_0049d9a0 at 0049d9a0

undefined4 FUN_0049d9a0(void)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  float *pfVar3;
  undefined4 uVar4;
  
  fVar1 = *(float *)(*(int *)(in_EAX + 0x24) + 8);
  fVar2 = *(float *)(*(int *)(in_EAX + 0x24) + 0xc);
  pfVar3 = (float *)FUN_0049d977();
  if ((fVar1 == *pfVar3) && (fVar2 == pfVar3[1])) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

