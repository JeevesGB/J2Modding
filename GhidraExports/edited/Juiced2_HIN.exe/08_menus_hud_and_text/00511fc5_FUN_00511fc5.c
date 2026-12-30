// FUN_00511fc5 at 00511fc5

void FUN_00511fc5(void)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  
  FUN_0056a1a0("Menu",0);
  iVar2 = FUN_00555d30();
  fVar1 = *(float *)(iVar2 + 0x10c);
  iVar2 = *(int *)(in_EAX + 0x18);
  if (fVar1 == -1.0) {
    FUN_005116ac();
  }
  else {
    FUN_00510cbd(fVar1);
    if (fVar1 <= (float)iVar2) {
      if ((float)iVar2 <= fVar1) {
        FUN_0051164e();
      }
      else {
        FUN_005115f0();
      }
    }
    else {
      FUN_005115aa();
    }
  }
  return;
}

