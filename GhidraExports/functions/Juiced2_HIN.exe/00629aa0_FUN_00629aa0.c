// FUN_00629aa0 at 00629aa0

void FUN_00629aa0(uint *param_1)

{
  uint *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (in_EAX != param_1) {
    iVar3 = (int)param_1 - (int)in_EAX >> 2;
    iVar2 = 0;
    if (iVar3 != 1) {
      iVar2 = 0;
      iVar1 = iVar3;
      do {
        iVar1 = iVar1 >> 1;
        iVar2 = iVar2 + 1;
      } while (iVar1 != 1);
    }
    FUN_00629b10((int *)in_EAX,(int *)param_1,0,iVar2 * 2,FUN_00628f40);
    if (0x10 < iVar3) {
      FUN_00629e10(in_EAX);
      FUN_0062a020();
      return;
    }
    FUN_00629e10(in_EAX);
  }
  return;
}

