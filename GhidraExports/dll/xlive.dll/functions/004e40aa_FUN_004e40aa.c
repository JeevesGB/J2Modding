// FUN_004e40aa at 004e40aa

undefined4 FUN_004e40aa(int param_1)

{
  LONG LVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    LVar1 = InterlockedExchange((LONG *)(param_1 + 8),1);
    if (LVar1 == 0) {
      uVar2 = FUN_004e3f9e();
    }
    else {
      uVar2 = 1;
    }
    InterlockedExchange((LONG *)(param_1 + 8),0);
  }
  return uVar2;
}

